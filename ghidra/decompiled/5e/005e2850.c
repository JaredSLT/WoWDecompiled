
undefined4 Player_C_OnPlayerFlags(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xddc);
  if (iVar1 != 0) {
    Player_C_ApplyPlayerFlags(*param_3);
  }
  return 1;
}

