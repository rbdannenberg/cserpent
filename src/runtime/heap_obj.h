//
// Created by anthony on 7/5/24.
//
#pragma once
#include <cstdint>

// all garbage-collected objects inherit this base class
//
class Heap_obj {
public:    
    /* fields in header:
     *
     * header format is:
     *  +---------------------------------------------+
     *  | TAG      | COLOR    | #SLOTS    | NEXT      |
     *  | (5 bits) | (2 bits) | (12 bits) | (45 bits) |
     *  +---------------------------------------------+
     * The NEXT field is a pointer to 8-byte aligned data.
     * It is shifted right 3 bits because the low-order bits
     * are zero. To use the pointer, shift it left 3 bits.
     */
    Any slots[1];  // can actually be any number of slots

    // on return, Heap_obj header will have #SLOTS initialized.  If
    // #SLOTS is zero, then slots[0] will be an unencoded integer slot
    // count. The number of slots is based on size which is rounded up
    // to a multiple of 8 (the slot size).  Initially, TAG will be
    // tag_object, and the superclass constructors for other types of
    // objects should set TAG accordingly.

    // All Cserpent objects (class Obj, with TAG==tag_object, have at
    // most 64 slots, so #SLOTS is never zero. (Other types such as
    // array data or strings can have any number of slots.) The limit
    // of 64 allows for a 64-bit word of bits indicating whether each slot
    // is a pointer to another Heap_obj or is of type Any. Either
    // way, if the bit is 1 AND the high-order slot bits are zero, we
    // trace the pointer in the low-order (48) bits in the mark phase
    // of GC.  If the bit is 0, the slot has a declared static type
    // known to the compiler, e.g. the integer 0 will be stored as all
    // 0, and it can be accessed as an integer without type checking
    // and sign extending as would be done for integers stored in an
    // Any.

    // If TAG is not tag_object, the layout is fixed, and this
    // Heap_obj is sub-classed. E.g. Array inherits from Heap_obj
    // and has tag==tag_array.

    void *operator new(size_t size);

    void operator delete(void *p) { assert(false);  /* use GC instead */ };
    
    // Note: since Heap_obj has variable size, the real constructor
    // is csmalloc, which sets the header and possibly puts large
    // sizes in slot[0]:
    Heap_obj() { }
    
    Header *get_header() { return ((Header *) this) - 1; }

    // Declaring a virtual member will allocate a vtable and point to it,
    // adding 8 bytes to the size of every object for no reason.
    // virtual ~Heap_obj() = default;

    Tag get_tag() { return get_header()->get_tag(); }
    void set_tag(Tag t) { get_header()->set_tag(t); }
    bool has_tag(int tag) { return tag == get_tag(); }

    Gc_color get_color() { return get_header()->get_color(); }
    void set_color(Gc_color c) { get_header()->set_color(c); }

    // for use by GC: sets a gray-listed object to white and sets the
    // next pointer to NULL since object is no longer on any list.
    // Preserves the type tag and slot count in the header.
    void set_white() { get_header()->set_white(); }

    Header *get_next() { return get_header()->get_next(); }
    void set_next(Header *ptr) { get_header()->set_next(ptr); }

    // get_size() returns the full allocation size including the Header
    int64_t get_size() { return get_header()->get_size(); }

    // get_slot_count() returns the number of slots allocated. This may
    // be larger than the number of slots requested, needed, or used.
    // There may be "extra" slots at the end of the object. It is the
    // object's responsibility to know it's "actual" or requested size
    // if it is important. Since Obj has get_any_slots() to return 1-bits
    // at the slots of type Any, the garbage collector will not treat
    // "extra" object slots as Any or pointers, thus garbage in extra
    // slots will not cause problems. For other Heap_obj's such as
    // Array data, there is an array length pointer to tell GC which
    // slots are valid Any data and which are "extra" to ignore.
    int64_t get_slot_count() { return get_header()->get_slot_count(); }

    void set_slot(int i, Any x);
    void set_slot(int i, int64_t x) { slots[i] = Any{x}; }
    void set_slot(int i, double x) { slots[i] = Any{x}; }
    void set_slot(int i, bool x) { slots[i] = Any{x}; }
    // Obj * is used to set symbol function values to function pointers
    // this is basically a hack to retain the pointer but store it in a slot
    void set_slot(int i, Obj *x) { slots[i] = Any{x}; }
};
