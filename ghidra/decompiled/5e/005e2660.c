
undefined4 Player_C_OnCharmSummonGuids(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int local_10;
  int local_8;
  
  lVar6 = TheActivePlayerGetter();
  if ((lVar6 == CONCAT44(param_2,param_1)) || (iVar2 = Group_GuidInPartyOrRaid(), iVar2 != 0)) {
    iVar2 = TheTypedLookup(param_1,param_2,0xcdf);
    local_8 = 0;
    do {
      iVar4 = *(int *)(param_3 + local_8 * 8);
      iVar1 = *(int *)(param_3 + 4 + local_8 * 8);
      if (local_8 == 0) {
        iVar5 = **(int **)(iVar2 + 0x110);
        local_10 = (*(int **)(iVar2 + 0x110))[1];
      }
      else {
        iVar5 = *(int *)(*(int *)(iVar2 + 0x110) + 8);
        local_10 = *(int *)(*(int *)(iVar2 + 0x110) + 0xc);
      }
      if (iVar4 != 0 || iVar1 != 0) {
        iVar3 = TheTypedLookup(iVar4,iVar1,0xceb);
        if (iVar3 == 0) {
          if ((iVar4 != iVar5) || (iVar1 != local_10)) {
            GameUI_ClearTarget(iVar4,iVar1);
          }
        }
        else {
          Player_C_RefreshPlateMask();
        }
      }
      if ((iVar5 != 0 || local_10 != 0) &&
         (iVar4 = TheTypedLookup(iVar5,local_10,0xcf3), iVar4 != 0)) {
        Player_C_RefreshPlateMask();
      }
      local_8 = local_8 + 1;
    } while (local_8 < 2);
  }
  return 1;
}

