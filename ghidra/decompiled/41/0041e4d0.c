
undefined4 * ZeroKey_JoinCapped801ThenSwapVt801324(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_814 [2052];
  undefined **local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SStr_CopyCapped(local_814,param_2,0x801);
  SStr_AppendCapped(local_814,param_3,0x7fffffff);
  local_c = 0;
  local_8 = 0;
  local_10 = &PTR_FUN_00801324;
  ZeroKey_AssignOrEmptyRep(local_814);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00801324;
  Field8_AddRefThenVcall8Swap(&local_10);
  Field8_ReleaseThenSwapVtable();
  return param_1;
}

