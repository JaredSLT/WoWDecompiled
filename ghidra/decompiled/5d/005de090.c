
undefined4 Player_C_RefreshCharmSummon(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xe47);
  if (iVar1 != 0) {
    Unit_C_RefreshCharmSummon();
  }
  return 1;
}

