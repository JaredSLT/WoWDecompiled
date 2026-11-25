
undefined4 __fastcall lparser_statement(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0x102:
    lparser_breakstat();
    return 1;
  case 0x103:
    LuaLex_Lookahead();
    lparser_block();
    lparser_check_match(0x103,uVar1);
    return 0;
  default:
    lparser_exprstat();
    return 0;
  case 0x108:
    lparser_forstat();
    return 0;
  case 0x109:
    lparser_funcstat();
    return 0;
  case 0x10a:
    lparser_ifstat();
    return 0;
  case 0x10c:
    break;
  case 0x110:
    lparser_repeatstat();
    return 0;
  case 0x111:
    lparser_retstat();
    return 1;
  case 0x115:
    lparser_whilestat();
    return 0;
  }
  LuaLex_Lookahead();
  iVar2 = LuaLex_LookaheadIfToken();
  if (iVar2 != 0) {
    lparser_localfunc();
    return 0;
  }
  lparser_localstat();
  return 0;
}

