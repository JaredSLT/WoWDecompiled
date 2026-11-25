
void __fastcall lparser_forstat(int param_1,undefined4 param_2)

{
  int iVar1;
  
  lparser_enterblock(0);
  LuaLex_Lookahead();
  lparser_checkname();
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0x2c) {
    if (iVar1 == 0x3d) {
      lparser_fornum(param_2);
      goto LAB_006fe360;
    }
    if (iVar1 != 0x10b) {
      LuaLex_ErrorForCurrentToken();
      goto LAB_006fe360;
    }
  }
  lparser_forlist();
LAB_006fe360:
  lparser_check_match(0x108,param_2);
  lparser_leaveblock();
  return;
}

