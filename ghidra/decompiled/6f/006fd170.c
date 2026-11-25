
int __fastcall lparser_subexpr(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x44) + 1;
  *(int *)(param_1 + 0x44) = iVar1;
  local_8 = param_2;
  if (200 < iVar1) {
    LuaLex_ErrorForCurrentToken();
  }
  iVar1 = lparser_getunopr();
  if (iVar1 == 2) {
    lparser_simpleexp();
  }
  else {
    LuaLex_Lookahead();
    lparser_subexpr(8);
    luaK_prefix_unm_kind4_or_not(param_2);
  }
  iVar1 = lparser_getbinopr();
  while ((iVar1 != 0xe && (param_3 < (int)(uint)(byte)(&DAT_00811d4c)[iVar1 * 2]))) {
    LuaLex_Lookahead();
    luaK_infix_op5_0c_0d(param_2);
    iVar1 = lparser_subexpr((&DAT_00811d4d)[iVar1 * 2]);
    luaK_posfix_concat5_and0c_or0d(local_8,local_1c);
    param_2 = local_8;
  }
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  return iVar1;
}

