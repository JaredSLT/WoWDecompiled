
undefined4 __fastcall
luaV_indexTM(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)luaT_gettmbyobj(0);
  if (*piVar1 == 0) {
    luaG_typeerror(s_index_0087197c);
  }
  if (*piVar1 == 6) {
    luaV_callTMres(param_2,param_3);
    return *(undefined4 *)(param_1 + 8);
  }
  uVar2 = luaV_gettable(param_3,param_4);
  return uVar2;
}

