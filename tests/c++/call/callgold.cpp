#include <cserpent.h>
#include "call.h"
#include "global_vars.h"
#include "symbol_table.h"




Any noarg()
{
    struct Frame : public Cs_frame {
    } L;
    CS_FUNCTION_ENTRY(0);
    CS_FUNCTION_EXIT(Any{5LL});
}

Any dynamic_noarg()
{
    struct Frame : public Cs_frame {
    } L;
    CS_FUNCTION_ENTRY(0);
    assert(PPARMS.len() == 0);
    assert(KPARMS.num_keys() == 0);
    CS_FUNCTION_EXIT(noarg());
}

Any onearg(Any arg)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (arg) + (1LL));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_onearg()
{
    struct Frame : public Cs_frame {
        Any arg;
    } L;
    constexpr int SL_arg = 0;
    CS_FUNCTION_ENTRY(1);
    assert(PPARMS.len() == 1);
    assert(KPARMS.num_keys() == 0);
    LSET(SL_arg, PPARMS[0]);
    CS_FUNCTION_EXIT(onearg(L.arg));
}

Any twoarg(Any arg1, Any arg2)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (arg1) + (arg2));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_twoarg()
{
    struct Frame : public Cs_frame {
        Any arg1;
        Any arg2;
    } L;
    constexpr int SL_arg1 = 0;
    constexpr int SL_arg2 = 1;
    CS_FUNCTION_ENTRY(2);
    assert(PPARMS.len() == 2);
    assert(KPARMS.num_keys() == 0);
    LSET(SL_arg1, PPARMS[0]);
    LSET(SL_arg2, PPARMS[1]);
    CS_FUNCTION_EXIT(twoarg(L.arg1, L.arg2));
}

Any opt(Any foo)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (foo) + (3LL));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_opt()
{
    struct Frame : public Cs_frame {
        Any foo;
    } L;
    constexpr int SL_foo = 0;
    CS_FUNCTION_ENTRY(1);
    assert(PPARMS.len() <= 1);
    assert(KPARMS.num_keys() == 0);
    LSET(SL_foo, (PPARMS.len() > 0 ? PPARMS[0] : Any{7LL}));
    CS_FUNCTION_EXIT(opt(L.foo));
}

Any regopt(Any reg, Any bar)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (reg) + (bar));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_regopt()
{
    struct Frame : public Cs_frame {
        Any reg;
        Any bar;
    } L;
    constexpr int SL_reg = 0;
    constexpr int SL_bar = 1;
    CS_FUNCTION_ENTRY(2);
    assert(PPARMS.len() >= 1);
    assert(PPARMS.len() <= 2);
    assert(KPARMS.num_keys() == 0);
    LSET(SL_reg, PPARMS[0]);
    LSET(SL_bar, (PPARMS.len() > 1 ? PPARMS[1] : Any{5LL}));
    CS_FUNCTION_EXIT(regopt(L.reg, L.bar));
}

Any keywd(Any xyz)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (xyz) + (6LL));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_keywd()
{
    struct Frame : public Cs_frame {
        Any xyz;
    } L;
    constexpr int SL_xyz = 0;
    CS_FUNCTION_ENTRY(1);
    assert(PPARMS.len() == 0);
    LSET(SL_xyz, KPARMS.get_rem(Any{css_xyz}, Any{3LL}));
    CS_FUNCTION_EXIT(keywd(L.xyz));
}

Any regkey(Any reg, Any xyz)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (reg) + (xyz));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_regkey()
{
    struct Frame : public Cs_frame {
        Any reg;
        Any xyz;
    } L;
    constexpr int SL_reg = 0;
    constexpr int SL_xyz = 1;
    CS_FUNCTION_ENTRY(2);
    assert(PPARMS.len() == 1);
    LSET(SL_reg, PPARMS[0]);
    LSET(SL_xyz, KPARMS.get_rem(Any{css_xyz}, Any{9LL}));
    CS_FUNCTION_EXIT(regkey(L.reg, L.xyz));
}

Any optkey(Any opt, Any foo)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
    } L;
    constexpr int SL_temp_any_0 = 0;
    CS_FUNCTION_ENTRY(1);
    LSET(SL_temp_any_0, (opt) + (foo));
    CS_FUNCTION_EXIT(L.temp_any_0);
}

Any dynamic_optkey()
{
    struct Frame : public Cs_frame {
        Any opt;
        Any foo;
    } L;
    constexpr int SL_opt = 0;
    constexpr int SL_foo = 1;
    CS_FUNCTION_ENTRY(2);
    assert(PPARMS.len() <= 1);
    LSET(SL_opt, (PPARMS.len() > 0 ? PPARMS[0] : Any{8LL}));
    LSET(SL_foo, KPARMS.get_rem(Any{css_foo}, Any{7LL}));
    CS_FUNCTION_EXIT(optkey(L.opt, L.foo));
}

Any regoptkey(Any v, Any opt, Any foo)
{
    struct Frame : public Cs_frame {
        Any temp_any_0;
        Any temp_any_1;
    } L;
    constexpr int SL_temp_any_0 = 0;
    constexpr int SL_temp_any_1 = 1;
    CS_FUNCTION_ENTRY(2);
    LSET(SL_temp_any_0, (v) + (opt));
    LSET(SL_temp_any_1, (L.temp_any_0) + (foo));
    CS_FUNCTION_EXIT(L.temp_any_1);
}

Any dynamic_regoptkey()
{
    struct Frame : public Cs_frame {
        Any v;
        Any opt;
        Any foo;
    } L;
    constexpr int SL_v = 0;
    constexpr int SL_opt = 1;
    constexpr int SL_foo = 2;
    CS_FUNCTION_ENTRY(3);
    assert(PPARMS.len() >= 1);
    assert(PPARMS.len() <= 2);
    LSET(SL_v, PPARMS[0]);
    LSET(SL_opt, (PPARMS.len() > 1 ? PPARMS[1] : Any{8LL}));
    LSET(SL_foo, KPARMS.get_rem(Any{css_foo}, Any{7LL}));
    CS_FUNCTION_EXIT(regoptkey(L.v, L.opt, L.foo));
}

Any regoptkeyrest(Any v, Any opt, Any foo, Array_ptr r)
{
    struct Frame : public Cs_frame {
        Any sum;
        Any temp_any_0;
        Any temp_any_1;
        Any temp_any_2;
    } L;
    constexpr int SL_sum = 0;
    constexpr int SL_temp_any_0 = 1;
    constexpr int SL_temp_any_1 = 2;
    constexpr int SL_temp_any_2 = 3;
    CS_FUNCTION_ENTRY(4);
    LSET(SL_sum, Any{0LL});
    int64_t y_end = r->len();
    for (int64_t y_idx = 0; y_idx < y_end; y_idx++) {
        Any y{(*r)[y_idx]};
        LSET(SL_sum, (L.sum) + (y));
    }
    LSET(SL_temp_any_0, (v) + (opt));
    LSET(SL_temp_any_1, (L.temp_any_0) + (foo));
    LSET(SL_temp_any_2, (L.temp_any_1) + (L.sum));
    CS_FUNCTION_EXIT(L.temp_any_2);
}

Any dynamic_regoptkeyrest()
{
    struct Frame : public Cs_frame {
        Any v;
        Any opt;
        Any foo;
        Any r;
    } L;
    constexpr int SL_v = 0;
    constexpr int SL_opt = 1;
    constexpr int SL_foo = 2;
    constexpr int SL_r = 3;
    CS_FUNCTION_ENTRY(4);
    assert(PPARMS.len() >= 1);
    LSET(SL_v, PPARMS[0]);
    LSET(SL_opt, (PPARMS.len() > 1 ? PPARMS[1] : Any{8LL}));
    LSET(SL_foo, KPARMS.get_rem(Any{css_foo}, Any{7LL}));
    LSET(SL_r, Any{subseq(&PPARMS, 2)});
    CS_FUNCTION_EXIT(regoptkeyrest(L.v, L.opt, L.foo, to_array(L.r)));
}

Any regoptkeydict(Any v, Any opt, Any foo, Dict_ptr d)
{
    struct Frame : public Cs_frame {
        Any sum;
        Any temp_any_0;
        Any temp_any_1;
        Any temp_any_2;
    } L;
    constexpr int SL_sum = 0;
    constexpr int SL_temp_any_0 = 1;
    constexpr int SL_temp_any_1 = 2;
    constexpr int SL_temp_any_2 = 3;
    CS_FUNCTION_ENTRY(4);
    LSET(SL_sum, Any{0LL});
    LSET(SL_temp_any_0, d->get_keys());
    int64_t k_end = L.temp_any_0->len();
    for (int64_t k_idx = 0; k_idx < k_end; k_idx++) {
        Any k{(*L.temp_any_0)[k_idx]};
        LSET(SL_sum, (L.sum) + (d[k]));
    }
    LSET(SL_temp_any_0, (v) + (opt));
    LSET(SL_temp_any_1, (L.temp_any_0) + (foo));
    LSET(SL_temp_any_2, (L.temp_any_1) + (L.sum));
    CS_FUNCTION_EXIT(L.temp_any_2);
}

Any dynamic_regoptkeydict()
{
    struct Frame : public Cs_frame {
        Any v;
        Any opt;
        Any foo;
        Any d;
    } L;
    constexpr int SL_v = 0;
    constexpr int SL_opt = 1;
    constexpr int SL_foo = 2;
    constexpr int SL_d = 3;
    CS_FUNCTION_ENTRY(4);
    assert(PPARMS.len() >= 1);
    assert(PPARMS.len() <= 2);
    LSET(SL_v, PPARMS[0]);
    LSET(SL_opt, (PPARMS.len() > 1 ? PPARMS[1] : Any{8LL}));
    LSET(SL_foo, KPARMS.get_rem(Any{css_foo}, Any{7LL}));
    LSET(SL_d, Any{KPARMS.copy()});
    CS_FUNCTION_EXIT(regoptkeydict(L.v, L.opt, L.foo, to_dict(L.d)));
}

Any regoptkeyrestdict(Any v, Any opt, Any foo, Array_ptr r, Dict_ptr d)
{
    struct Frame : public Cs_frame {
        Any sum;
        Any temp_any_0;
        Any temp_any_1;
        Any temp_any_2;
    } L;
    constexpr int SL_sum = 0;
    constexpr int SL_temp_any_0 = 1;
    constexpr int SL_temp_any_1 = 2;
    constexpr int SL_temp_any_2 = 3;
    CS_FUNCTION_ENTRY(4);
    LSET(SL_sum, Any{0LL});
    int64_t y_end = r->len();
    for (int64_t y_idx = 0; y_idx < y_end; y_idx++) {
        Any y{(*r)[y_idx]};
        LSET(SL_sum, (L.sum) + (y));
    }
    LSET(SL_temp_any_0, d->get_keys());
    int64_t k_end = L.temp_any_0->len();
    for (int64_t k_idx = 0; k_idx < k_end; k_idx++) {
        Any k{(*L.temp_any_0)[k_idx]};
        LSET(SL_sum, (L.sum) + (d[k]));
    }
    LSET(SL_temp_any_0, (v) + (opt));
    LSET(SL_temp_any_1, (L.temp_any_0) + (foo));
    LSET(SL_temp_any_2, (L.temp_any_1) + (L.sum));
    CS_FUNCTION_EXIT(L.temp_any_2);
}


Any dynamic_regoptkeyrestdict()
{
    struct Frame : public Cs_frame {
        Any v;
        Any opt;
        Any foo;
        Any r;
        Any d;
    } L;
    constexpr int SL_v = 0;
    constexpr int SL_opt = 1;
    constexpr int SL_foo = 2;
    constexpr int SL_r = 3;
    constexpr int SL_d = 4;
    CS_FUNCTION_ENTRY(5);
    assert(PPARMS.len() >= 1);
    LSET(SL_v, PPARMS[0]);
    LSET(SL_opt, (PPARMS.len() > 1 ? PPARMS[1] : Any{8LL}));
    LSET(SL_foo, KPARMS.get_rem(Any{css_foo}, Any{7LL}));
    LSET(SL_r, Any{subseq(&PPARMS, 2)});
    LSET(SL_d, Any{KPARMS.copy()});
    CS_FUNCTION_EXIT(regoptkeyrestdict(L.v, L.opt, L.foo,
                                       to_array(L.r), to_dict(L.d)));
}


Any return_nil_test()
{
    struct Frame : public Cs_frame {
    } L;
    CS_FUNCTION_ENTRY(0);
    CS_FUNCTION_EXIT(Any{nil});
}

Any dynamic_return_nil_test()
{
    struct Frame : public Cs_frame {
    } L;
    CS_FUNCTION_ENTRY(0);
    assert(PPARMS.len() == 0);
    assert(KPARMS.num_keys() == 0);
    CS_FUNCTION_EXIT(return_nil_test());
}


int call_main()
{
    struct Frame : public Cs_frame {
        Any temp0;
        Any temp1;
        Any temp2;
        Any temp3;
        Any temp4;
        Any temp5;
        Any temp6;
        Any temp7;
        Any temp8;
        Any temp9;
        Any temp10;
        Any temp11;
        Any temp12;
        Any temp13;
        Any temp14;
        Any temp15;
        Any temp16;
        Any temp17;
        Any temp18;
        Any temp19;
        Any temp20;
        Any temp21;
        Any temp22;
        Any temp23;
        Any temp24;
        Any temp25;
        Any temp26;
        Any temp27;
        Any temp28;
        Any temp29;
        Any temp30;
        Any temp31;
        Any temp32;
        Any temp33;
        Any temp34;
        Any temp35;
        Any temp36;
        Any temp37;
        Any temp38;
        Any temp39;
        Any temp40;
        Any temp41;
        Any temp42;
        Any temp43;
        Any temp44;
        Any temp45;
        Any temp46;
        Any temp47;
        Any temp48;
        Any temp49;
        Any temp50;
        Any temp51;
        Any temp52;
        Any temp53;
        Any temp54;
        Any temp55;
        Any temp56;
        Any temp57;
        Any temp58;
        Any temp59;
        Any temp60;
        Any temp61;
        Any temp62;
        Any temp63;
        Any temp64;
        Any temp65;
        Any temp66;
        Any temp67;
        Any temp68;
        Any temp69;
        Any temp70;
        Any temp71;
    } L;
    constexpr int SL_temp0 = 0;
    constexpr int SL_temp1 = 1;
    constexpr int SL_temp2 = 2;
    constexpr int SL_temp3 = 3;
    constexpr int SL_temp4 = 4;
    constexpr int SL_temp5 = 5;
    constexpr int SL_temp6 = 6;
    constexpr int SL_temp7 = 7;
    constexpr int SL_temp8 = 8;
    constexpr int SL_temp9 = 9;
    constexpr int SL_temp10 = 10;
    constexpr int SL_temp11 = 11;
    constexpr int SL_temp12 = 12;
    constexpr int SL_temp13 = 13;
    constexpr int SL_temp14 = 14;
    constexpr int SL_temp15 = 15;
    constexpr int SL_temp16 = 16;
    constexpr int SL_temp17 = 17;
    constexpr int SL_temp18 = 18;
    constexpr int SL_temp19 = 19;
    constexpr int SL_temp20 = 20;
    constexpr int SL_temp21 = 21;
    constexpr int SL_temp22 = 22;
    constexpr int SL_temp23 = 23;
    constexpr int SL_temp24 = 24;
    constexpr int SL_temp25 = 25;
    constexpr int SL_temp26 = 26;
    constexpr int SL_temp27 = 27;
    constexpr int SL_temp28 = 28;
    constexpr int SL_temp29 = 29;
    constexpr int SL_temp30 = 30;
    constexpr int SL_temp31 = 31;
    constexpr int SL_temp32 = 32;
    constexpr int SL_temp33 = 33;
    constexpr int SL_temp34 = 34;
    constexpr int SL_temp35 = 35;
    constexpr int SL_temp36 = 36;
    constexpr int SL_temp37 = 37;
    constexpr int SL_temp38 = 38;
    constexpr int SL_temp39 = 39;
    constexpr int SL_temp40 = 40;
    constexpr int SL_temp41 = 41;
    constexpr int SL_temp42 = 42;
    constexpr int SL_temp43 = 43;
    constexpr int SL_temp44 = 44;
    constexpr int SL_temp45 = 45;
    constexpr int SL_temp46 = 46;
    constexpr int SL_temp47 = 47;
    constexpr int SL_temp48 = 48;
    constexpr int SL_temp49 = 49;
    constexpr int SL_temp50 = 50;
    constexpr int SL_temp51 = 51;
    constexpr int SL_temp52 = 52;
    constexpr int SL_temp53 = 53;
    constexpr int SL_temp54 = 54;
    constexpr int SL_temp55 = 55;
    constexpr int SL_temp56 = 56;
    constexpr int SL_temp57 = 57;
    constexpr int SL_temp58 = 58;
    constexpr int SL_temp59 = 59;
    constexpr int SL_temp60 = 60;
    constexpr int SL_temp61 = 61;
    constexpr int SL_temp62 = 62;
    constexpr int SL_temp63 = 63;
    constexpr int SL_temp64 = 64;
    constexpr int SL_temp65 = 65;
    constexpr int SL_temp66 = 66;
    constexpr int SL_temp67 = 67;
    constexpr int SL_temp68 = 68;
    constexpr int SL_temp69 = 69;
    constexpr int SL_temp70 = 70;
    constexpr int SL_temp71 = 71;
    CS_FUNCTION_ENTRY(72);
    intern("noarg")->set_slot(2, (Obj *) &dynamic_noarg);
    intern("onearg")->set_slot(2, (Obj *) &dynamic_onearg);
    Symbol *temp = intern("onearg");
    assert(intern("onearg")->func() == &dynamic_onearg);
    intern("twoarg")->set_slot(2, (Obj *) &dynamic_twoarg);
    intern("opt")->set_slot(2, (Obj *) &dynamic_opt);
    intern("regopt")->set_slot(2, (Obj *) &dynamic_regopt);
    intern("keywd")->set_slot(2, (Obj *) &dynamic_keywd);
    intern("regkey")->set_slot(2, (Obj *) &dynamic_regkey);
    intern("optkey")->set_slot(2, (Obj *) &dynamic_optkey);
    intern("regoptkey")->set_slot(2, (Obj *) &dynamic_regoptkey);
    intern("regoptkeyrest")->set_slot(2, (Obj *) &dynamic_regoptkeyrest);
    intern("regoptkeydict")->set_slot(2, (Obj *) &dynamic_regoptkeydict);
    intern("regoptkeyrestdict")->set_slot(2,
                                          (Obj *) &dynamic_regoptkeyrestdict);
    
    LSET(SL_temp0, noarg());
    if (L.temp0 != (5LL)) {
        std::cout << "CALL FAILED WITH NO ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp1, onearg(Any{27LL}));
    if (L.temp1 != (28LL)) {
        std::cout << "CALL FAILED WITH REG ARG" << std::endl;
        exit(0);
    }
    LSET(SL_temp2, twoarg(Any{12LL}, Any{34LL}));
    if ((L.temp2) != (46LL)) {
        std::cout << "CALL FAILED WITH REG ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp3, opt(Any{7LL}));
    LSET(SL_temp4, opt(Any{5LL}));
    if (((L.temp3) != (10LL)) || ((L.temp4) != (8LL))) {
        std::cout << "CALL FAILED WITH OPT ARG" << std::endl;
        exit(0);
    }
    LSET(SL_temp5, regopt(Any{4LL}, Any{5LL}));
    LSET(SL_temp6, regopt(Any{3LL}, Any{11LL}));
    if (((L.temp5) != (9LL)) || ((L.temp6) != (14LL))) {
        std::cout << "CALL FAILED WITH REG, OPT ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp7, keywd(Any{3LL}));
    LSET(SL_temp8, keywd(Any{5LL}));
    if (((L.temp7) != (9LL)) || ((L.temp8) != (11LL))) {
        std::cout << "CALL FAILED WITH KEYWORD ARG" << std::endl;
        exit(0);
    }
    LSET(SL_temp9, regkey(Any{7LL}, Any{9LL}));
    LSET(SL_temp10, regkey(Any{8LL}, Any{5LL}));
    if (((L.temp9) != (16LL)) || ((L.temp10) != (13LL))) {
        std::cout << "CALL FAILED WITH REG, KEYWORD ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp11, optkey(Any{8LL}, Any{7LL}));
    LSET(SL_temp12, optkey(Any{5LL}, Any{7LL}));
    LSET(SL_temp13, optkey(Any{8LL}, Any{10LL}));
    if (((L.temp11) != (15LL)) || ((L.temp12) != (12LL)) || ((L.temp13) != (18LL))) {
        std::cout << "CALL FAILED WITH OPT, KEYWORD ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp14, regoptkey(Any{100LL}, Any{8LL}, Any{7LL}));
    LSET(SL_temp15, regoptkey(Any{100LL}, Any{5LL}, Any{7LL}));
    LSET(SL_temp16, regoptkey(Any{100LL}, Any{8LL}, Any{10LL}));
    LSET(SL_temp17, regoptkey(Any{100LL}, Any{2LL}, Any{4LL}));
    if (((L.temp14) != (115LL)) || ((L.temp15) != (112LL)) ||
        ((L.temp16) != (118LL)) || ((L.temp17) != (106LL))) {
        std::cout << "CALL FAILED WITH REG, OPT, KEYWORD ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp18, Any{new Array(0, nil)});
    LSET(SL_temp19, regoptkeyrest(Any{100LL}, Any{8LL}, Any{7LL},
                                  to_array(L.temp18)));
    LSET(SL_temp20, Any{new Array(0, nil)});
    LSET(SL_temp21, regoptkeyrest(Any{100LL}, Any{5LL}, Any{7LL},
                                  to_array(L.temp18)));
    LSET(SL_temp22, Any{new Array(0, nil)});
    LSET(SL_temp23, regoptkeyrest(Any{100LL}, Any{8LL}, Any{10LL},
                                  to_array(L.temp22)));
    LSET(SL_temp24, Any{new Array(0, nil)});
    LSET(SL_temp25, regoptkeyrest(Any{100LL}, Any{2LL}, Any{4LL},
                                  to_array(L.temp24)));
    LSET(SL_temp26, Any{new Array(2, nil)});
    to_array(L.temp26)->set(0, Any{3LL});
    to_array(L.temp26)->set(1, Any{4LL});
    LSET(SL_temp27, regoptkeyrest(Any{100LL}, Any{2LL}, Any{7LL},
                                  to_array(L.temp26)));
    LSET(SL_temp28, Any{new Array(2, nil)});
    to_array(L.temp28)->set(0, Any{3LL});
    to_array(L.temp28)->set(1, Any{4LL});
    LSET(SL_temp29, regoptkeyrest(Any{100LL}, Any{2LL}, Any{-9LL},
                                  to_array(L.temp28)));
    if (((L.temp19) != (115LL)) || ((L.temp21) != (112LL)) ||
        ((L.temp23) != (118LL)) || ((L.temp25) != (106LL)) ||
        ((L.temp27) != (116LL)) || ((L.temp29) != (100LL))) {
        std::cout << "CALL FAILED WITH REG, OPT, KEYWORD, REST ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp30, Any{new Dict()});
    LSET(SL_temp31, regoptkeydict(Any{100LL}, Any{8LL}, Any{7LL},
                                  to_dict(L.temp30)));
    LSET(SL_temp32, Any{new Dict()});
    LSET(SL_temp33, regoptkeydict(Any{100LL}, Any{5LL}, Any{7LL},
                                  to_dict(L.temp32)));
    LSET(SL_temp34, Any{new Dict()});
    LSET(SL_temp35, regoptkeydict(Any{100LL}, Any{8LL}, Any{10LL},
                                  to_dict(L.temp34)));
    LSET(SL_temp36, Any{new Dict()});
    LSET(SL_temp37, regoptkeydict(Any{100LL}, Any{2LL}, Any{4LL},
                                  to_dict(L.temp36)));
    LSET(SL_temp38, Any{new Dict()});
    to_dict(L.temp38)->insert(Any{css_x}, Any{3LL});
    to_dict(L.temp38)->insert(Any{css_y}, Any{4LL});
    LSET(SL_temp39, regoptkeydict(Any{100LL}, Any{2LL}, Any{7LL},
                                  to_dict(L.temp38)));
    LSET(SL_temp40, Any{new Dict()});
    to_dict(L.temp40)->insert(Any{css_x}, Any{3LL});
    to_dict(L.temp40)->insert(Any{css_y}, Any{4LL});
    LSET(SL_temp41, regoptkeydict(Any{100LL}, Any{2LL}, Any{4LL},
                                  to_dict(L.temp40)));
    LSET(SL_temp42, Any{new Dict()});
    to_dict(L.temp42)->insert(Any{css_x}, Any{3LL});
    to_dict(L.temp42)->insert(Any{css_y}, Any{4LL});
    LSET(SL_temp43, regoptkeydict(Any{100LL}, Any{2LL}, Any{-9LL},
                                  to_dict(L.temp42)));
    if (((L.temp31) != (115LL)) || ((L.temp33) != (112LL)) ||
        ((L.temp35) != (118LL)) || ((L.temp37) != (106LL)) ||
        ((L.temp39) != (116LL)) || ((L.temp41) != (113LL)) ||
        ((L.temp43) != (100LL))) {
        std::cout << "CALL FAILED WITH REG, OPT, KEYWORD, REST ARGS" << std::endl;
        exit(0);
    }
    LSET(SL_temp44, Any{new Array(0, nil)});
    LSET(SL_temp45, Any{new Dict()});
    LSET(SL_temp46, regoptkeyrestdict(Any{100LL}, Any{8LL}, Any{7LL},
                                      to_array(L.temp44), to_dict(L.temp45)));
    LSET(SL_temp47, Any{new Array(0, nil)});
    LSET(SL_temp48, Any{new Dict()});
    LSET(SL_temp49, regoptkeyrestdict(Any{100LL}, Any{5LL}, Any{7LL},
                                      to_array(L.temp47), to_dict(L.temp48)));
    LSET(SL_temp50, Any{new Array(0, nil)});
    LSET(SL_temp51, Any{new Dict()});
    LSET(SL_temp52, regoptkeyrestdict(Any{100LL}, Any{8LL}, Any{10LL},
                                      to_array(L.temp50), to_dict(L.temp51)));
    LSET(SL_temp53, Any{new Array(0, nil)});
    LSET(SL_temp54, Any{new Dict()});
    LSET(SL_temp55, regoptkeyrestdict(Any{100LL}, Any{2LL}, Any{4LL},
                                      to_array(L.temp53), to_dict(L.temp54)));
    LSET(SL_temp56, Any{new Array(2, nil)});
    to_array(L.temp56)->set(0, Any{3LL});
    to_array(L.temp56)->set(1, Any{4LL});
    LSET(SL_temp57, Any{new Dict()});
    LSET(SL_temp58, regoptkeyrestdict(Any{100LL}, Any{2LL}, Any{7LL},
                                      to_array(L.temp56), to_dict(L.temp57)));
    LSET(SL_temp59, Any{new Array(0, nil)});
    LSET(SL_temp60, Any{new Dict()});
    to_dict(L.temp60)->insert(Any{css_x}, Any{3LL});
    to_dict(L.temp60)->insert(Any{css_y}, Any{4LL});
    LSET(SL_temp61, regoptkeyrestdict(Any{100LL}, Any{2LL}, Any{-9LL},
                                      to_array(L.temp59), to_dict(L.temp60)));
    LSET(SL_temp62, Any{new Array(2, nil)});
    to_array(L.temp62)->set(0, Any{5LL});
    to_array(L.temp62)->set(1, Any{9LL});
    LSET(SL_temp63, Any{new Dict()});
    to_dict(L.temp63)->insert(Any{css_x}, Any{3LL});
    to_dict(L.temp63)->insert(Any{css_y}, Any{4LL});
    LSET(SL_temp64, regoptkeyrestdict(Any{100LL}, Any{2LL}, Any{-9LL},
                                      to_array(L.temp62), to_dict(L.temp63)));
    if (((L.temp46) != (115LL)) || ((L.temp49) != (112LL)) ||
        ((L.temp52) != (118LL)) || ((L.temp55) != (106LL)) ||
        ((L.temp58) != (116LL)) || ((L.temp61) != (100LL)) ||
        ((L.temp64) != (114LL))) {
        std::cout << "CALL FAILED WITH REG, OPT, KEYWORD, REST, DICT ARGS" <<
        std::endl;
        exit(0);
    }
    
    intern("return_nil_test")->set_slot(2, (int64_t) &dynamic_return_nil_test);
    LSET(SL_temp65, return_nil_test())
    if ((L.temp65) != (csg_nil)) {
        std::cout << "CALL FAILED ON RETNIL" << std::endl;
        exit(0);
    }
    LSET(SL_temp66, Any{new Array(1, nil)});
    to_array(L.temp66)->set(0, Any{3LL});
    LSET(SL_temp67, (apply(css_onearg, to_array(L.temp66))));
    if ((L.temp67) != (4LL)) {
        std::cout << "CALL FAILED ON FUNCALL" << std::endl;
        exit(0);
    }
    LSET(SL_temp68, Any{new Array(1, nil)});
    to_array(L.temp68)->set(0, 6LL);
    LSET(SL_temp69, apply(css_onearg, to_array(L.temp68)));
    LSET(SL_temp70, Any{new Array(2, nil)});
    to_array(L.temp70)->set(0, 7LL);
    to_array(L.temp70)->set(1, 8LL);
    LSET(SL_temp71, apply(css_twoarg, to_array(L.temp70)));
    if (((L.temp69) != (7LL)) || ((L.temp71) != (15LL))) {
        std::cout << "CALL FAILED ON APPLY" << std::endl;
        exit(0);
    }
    std::cout << "CALL COMPLETED WITH SUCCESS" << std::endl;
    CS_FUNCTION_EXIT(0);
}

