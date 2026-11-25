
undefined4 __thiscall Player_C_QueryQuestGiverStatus(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = TheTypedLookup(param_2,param_3,0x1daf);
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8);
  if ((uVar1 != 9) && ((uVar1 >> 5 & 1) == 0)) {
    return 1;
  }
  if ((uVar1 >> 5 & 1) != 0) {
    if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xc) >> 2 & 1) == 0) {
      return 1;
    }
    iVar3 = GameObject_C_GetReaction(param_1);
    if (iVar3 < 2) {
      return 1;
    }
  }
  if (((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 3 & 1) == 0) ||
     (((*(uint *)(*(int *)(iVar2 + 0x110) + 0x234) >> 1 & 1) != 0 &&
      (iVar2 = Unit_C_ReactionTowardUnit(param_1), 1 < iVar2)))) {
    Player_C_SendQuestStatus182(&param_2);
  }
  else {
    iVar2 = Unit_C_ReactionTowardUnit(param_1);
    if (iVar2 < 2) {
      Unit_C_ReleaseOverheadModel();
      return 1;
    }
  }
  return 1;
}

