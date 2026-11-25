
void __fastcall CACHEENTRY_ReleaseWhenRefBcHitsZero(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 != 0) &&
     (iVar3 = *(int *)(param_1 + 0xbc) + -1, *(int *)(param_1 + 0xbc) = iVar3, iVar3 < 1)) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar3 = *(int *)(param_1 + 4);
      piVar1 = (int *)(param_1 + 4);
      if (iVar3 != 0) {
        uVar2 = *(uint *)(param_1 + 8);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 8) = 0;
      }
      iVar3 = *(int *)(param_1 + 0xc);
      piVar1 = (int *)(param_1 + 0xc);
      if (iVar3 != 0) {
        uVar2 = *(uint *)(param_1 + 0x10);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    CACHEENTRY_ReleaseUnlinkFreeChunk();
    return;
  }
  return;
}

