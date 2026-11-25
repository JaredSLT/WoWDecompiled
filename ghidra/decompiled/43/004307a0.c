
undefined4 __fastcall Tcm_CycleItemType0fOrZero(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    piVar3 = *(int **)(param_1 + 0x1c);
    while (*(int *)(*piVar3 + 0x10) != 0xf) {
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      if (*(int *)(param_1 + 0x18) <= iVar1) {
        return 0;
      }
    }
    if ((*(int **)(param_1 + 0x1c))[iVar1] != 0) {
      uVar2 = Tcm_CycleItemByModifier();
      return uVar2;
    }
  }
  return 0;
}

