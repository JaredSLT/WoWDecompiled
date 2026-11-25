
undefined4 __fastcall
luaV_call_orderTM(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)luaT_gettmbyobj(param_4);
  if (*piVar1 == 0) {
    return 0xffffffff;
  }
  luaT_gettmbyobj(param_4);
  iVar2 = Lua_TValue_EqualTagAndValue();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  luaV_callTMres(param_2,param_3);
  iVar2 = **(int **)(param_1 + 8);
  if ((iVar2 != 0) && ((iVar2 != 1 || ((*(int **)(param_1 + 8))[2] != 0)))) {
    return 1;
  }
  return 0;
}

