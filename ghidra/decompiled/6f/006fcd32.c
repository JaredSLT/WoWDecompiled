
undefined4 __fastcall out_swi_lparser_breakstat_LuaLex_Lookahead_lparser_block_lparser_check_match_lpa(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *extraout_ECX;
  char extraout_DL;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  
  out(*unaff_ESI,param_2);
  *unaff_EDI = *unaff_EDI + (char)((uint)param_1 >> 8);
  pcVar1 = (code *)swi(0x6f);
  piVar2 = (int *)(*pcVar1)();
  *(char *)piVar2 = (char)*piVar2 + (char)piVar2;
  *(char *)piVar2 = (char)*piVar2 + (char)piVar2;
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *piVar2 = (int)(*piVar2 + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *extraout_ECX = (int)(*extraout_ECX + (int)piVar2);
  *(char *)(piVar2 + -0x1bdbdbdc) = (char)piVar2[-0x1bdbdbdc] + extraout_DL;
  iVar3 = extraout_ECX[1];
  switch(extraout_ECX[4]) {
  case 0x102:
    lparser_breakstat();
    return 1;
  case 0x103:
    LuaLex_Lookahead();
    lparser_block();
    lparser_check_match(0x103,iVar3);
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
  iVar3 = LuaLex_LookaheadIfToken();
  if (iVar3 != 0) {
    lparser_localfunc();
    return 0;
  }
  lparser_localstat();
  return 0;
}

