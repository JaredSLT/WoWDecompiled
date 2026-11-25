
int __fastcall LimbVec_TrimThenCmpSmall(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x10)) {
    do {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 8) + -4 + iVar2 * 4);
      }
      if (*piVar3 != 0) break;
      uVar1 = iVar2 - 1;
      if (*(uint *)(param_1 + 4) < uVar1) {
        PtrVec_I_GrowCapByAlign(uVar1 - *(uint *)(param_1 + 4),1);
      }
      *(uint *)(param_1 + 4) = uVar1;
    } while (uVar1 != *(uint *)(param_1 + 0x10));
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  if (1 < *(uint *)(param_1 + 4) - uVar1) {
    return 1;
  }
  if ((uVar1 < *(uint *)(param_1 + 4)) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar1 * 4), uVar1 != 0)) {
    return (-(uint)(param_2 < uVar1) & 2) - 1;
  }
  return 0;
}

