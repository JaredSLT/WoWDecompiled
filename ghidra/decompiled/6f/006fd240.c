
void __fastcall lparser_simpleexp(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_2c [20];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0x7b:
    lparser_constructor();
    return;
  default:
    lparser_prefixexp();
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    break;
  case 0x107:
    uStack_c = 0;
    uStack_10 = 0x6fd2dd;
    lparser_init_exp();
    LuaLex_Lookahead();
    return;
  case 0x109:
    uStack_c = 0x6fd2f8;
    LuaLex_Lookahead();
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_10 = 0;
    uStack_14 = 0x6fd307;
    lparser_body();
    return;
  case 0x10d:
    uStack_c = 0;
    uStack_10 = 0x6fd2af;
    lparser_init_exp();
    LuaLex_Lookahead();
    return;
  case 0x113:
    uStack_c = 0;
    uStack_10 = 0x6fd2c6;
    lparser_init_exp();
    LuaLex_Lookahead();
    return;
  case 0x11d:
    uStack_c = *(undefined4 *)(param_1 + 0x1c);
    uStack_10 = *(undefined4 *)(param_1 + 0x18);
    uStack_14 = 0x6fd275;
    uStack_c = luaK_addk_tag3();
    uStack_10 = 0x6fd282;
    lparser_init_exp();
    LuaLex_Lookahead();
    return;
  case 0x11e:
    uStack_c = *(undefined4 *)(param_1 + 0x18);
    uStack_10 = 0x6fd298;
    lparser_InitExp_AddkTag4();
    LuaLex_Lookahead();
    return;
  }
  do {
    switch(uVar1) {
    case 0x28:
    case 0x7b:
    case 0x11e:
      luaK_exp2nextreg();
      goto LAB_006fdb86;
    default:
      return;
    case 0x2e:
      lparser_field();
      break;
    case 0x3a:
      LuaLex_Lookahead();
      lparser_checkname_InitExpVK();
      luaK_code_freereg_kind11(auStack_2c);
LAB_006fdb86:
      lparser_funcargs();
      break;
    case 0x5b:
      luaK_exp2anyreg();
      lparser_yindex();
      luaK_indexed_store_kind8(auStack_18);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  } while( true );
}

