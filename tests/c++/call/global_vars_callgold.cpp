#include "cserpent.h"
#include "global_vars.h"
#include "symbol_table.h"
#include "csstring.h"

Symbol *cssym_xyz;
Symbol *cssym_foo;
Symbol *cssym_x;
Symbol *cssym_y;
Symbol *cssym_onearg;
Symbol *cssym_twoarg;
Any csg_foo;
Any csg_r;
Any csg_y;
Any csg_d;
Any csg_k;
Any csg_nil;

int cs_global_init()
{
    // Initialize global variables here
    cssym_xyz = intern("xyz");
    cssym_foo = intern("foo");
    cssym_x = intern("x");
    cssym_y = intern("y");
    cssym_onearg = intern("onearg");
    cssym_twoarg = intern("twoarg");
    Symbol *s = intern("foo");
    s->set_value((Any *) &csg_foo, Any_type::ANY);
    s = intern("r");
    s->set_value((Any *) &csg_r, Any_type::ANY);
    s = intern("y");
    s->set_value((Any *) &csg_y, Any_type::ANY);
    s = intern("d");
    s->set_value((Any *) &csg_d, Any_type::ANY);
    s = intern("k");
    s->set_value((Any *) &csg_k, Any_type::ANY);
    s = intern("nil");
    s->set_value((Any *) &csg_nil, Any_type::ANY);
}


void cs_global_mark()
{
}
