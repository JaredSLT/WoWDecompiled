
undefined4 __thiscall Unit_C_Return1IfReactionGe4(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 0x19 & 1) != 0) {
    return 0;
  }
  iVar3 = Unit_C_ReactionTowardUnit(param_2);
  if (iVar3 < 4) {
    return 0;
  }
  if ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) == 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) != 0) {
      uVar5 = Unit_C_IsPvP();
      return uVar5;
    }
  }
  else {
    iVar3 = Unit_C_ControllingPlayer();
    iVar4 = Unit_C_ControllingPlayer();
    if ((iVar3 != 0) && (iVar4 != 0)) {
      piVar1 = *(int **)(iVar4 + 0xe68);
      if ((piVar1[8] != 0) &&
         (((piVar2 = *(int **)(iVar3 + 0xe68), *piVar2 != *piVar1 || (piVar2[1] != piVar1[1])) ||
          (piVar2[8] != piVar1[8])))) {
        return 0;
      }
      if (((uint)piVar1[2] >> 7 & 1) != 0) {
        if ((*(uint *)(*(int *)(iVar3 + 0xe68) + 8) >> 7 & 1) == 0) {
          return 0;
        }
      }
    }
  }
  return 1;
}

