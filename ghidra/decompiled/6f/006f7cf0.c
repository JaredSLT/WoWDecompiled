
void __fastcall luaV_gettable(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  if (100 < param_4) {
    luaG_runerror(param_1,s_loop_in_gettable_00871968);
  }
  if (*param_2 == 5) {
    piVar1 = (int *)luaH_get_ByKeyType();
    if (*piVar1 == 0) {
      luaV_gettable_CallIndexTm(param_3,param_4 + 1);
      return;
    }
  }
  else {
    luaV_indexTM(param_3,param_4 + 1);
  }
  return;
}

