
undefined4 __fastcall LimbVec_TrimLowBitSet(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 8) + -4 + iVar1 * 4);
      }
      if (*piVar3 != 0) break;
      uVar2 = iVar1 - 1;
      if (*(uint *)(param_1 + 4) < uVar2) {
        PtrVec_I_GrowCapByAlign(uVar2 - *(uint *)(param_1 + 4),1);
      }
      *(uint *)(param_1 + 4) = uVar2;
    } while (uVar2 != *(uint *)(param_1 + 0x10));
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 4) != uVar2) {
    if (uVar2 < *(uint *)(param_1 + 4)) {
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4);
    }
    else {
      uVar2 = 0;
    }
    if ((uVar2 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

