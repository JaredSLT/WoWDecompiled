
undefined4 Player_C_OnGuildIdEffects(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0xd0a);
  if (iVar1 != 0) {
    Player_C_ApplyEquippedTabard();
    Player_C_AutoGuildRecruitment();
  }
  return 1;
}

