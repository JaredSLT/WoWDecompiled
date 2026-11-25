
void __fastcall lparser_primaryexp(int param_1)

{
  undefined4 uVar1;
  undefined1 local_2c [20];
  undefined1 local_18 [20];
  
  lparser_prefixexp();
  uVar1 = *(undefined4 *)(param_1 + 0x10);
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
      luaK_code_freereg_kind11(local_2c);
LAB_006fdb86:
      lparser_funcargs();
      break;
    case 0x5b:
      luaK_exp2anyreg();
      lparser_yindex();
      luaK_indexed_store_kind8(local_18);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  } while( true );
}

