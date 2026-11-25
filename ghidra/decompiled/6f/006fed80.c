
undefined4 * __fastcall luaU_LoadInt(undefined4 *param_1)

{
  luaU_LoadMem_MaybeSwap(4);
  if ((int)param_1 < 0) {
    luaG_runerror(*param_1,s_bad_integer_in__s_00871f50,param_1[4]);
  }
  return param_1;
}

