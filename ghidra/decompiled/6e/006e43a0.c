
undefined4 __fastcall Item_MatchClass6OrSearchBags(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = ItemStats_GetClass();
  if ((iVar1 != 6) || (iVar1 = ItemStats_GetSubClass(), iVar1 != *param_2)) {
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if ((iVar1 != 0) && (param_2[3] != 0)) {
      uVar5 = 0;
      pcVar3 = Item_MatchClass6OrSearchBags;
      piVar4 = param_2;
      (**(code **)(*param_1 + 0x10))(Item_MatchClass6OrSearchBags,param_2,0);
      iVar1 = Bag_C_FindItemCallerPred(pcVar3,piVar4,uVar5);
      param_2[3] = iVar1;
      return 1;
    }
    return 0;
  }
  if (param_2[1] != 0) {
    if (*(int *)(param_1[2] + 0xc) != param_2[1]) {
      return 0;
    }
    param_2[3] = (int)param_1;
    return 1;
  }
  if ((char)param_2[2] == '\0') {
    uVar2 = (**(code **)param_1[0x44])();
    if ((uVar2 & 8) != 0) {
      return 0;
    }
    param_2[3] = (int)param_1;
    return 1;
  }
  uVar2 = (**(code **)param_1[0x44])();
  if ((uVar2 & 8) == 0) {
    return 0;
  }
  param_2[3] = (int)param_1;
  return 1;
}

