
void __fastcall CMapLight_UnlinkDecShortAndFree(int param_1)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x18);
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x18);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x10);
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  psVar2 = (short *)(*(int *)(param_1 + 4) + 0xe);
  *psVar2 = *psVar2 + -1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  CMapLight_UnlinkNode();
  if (*piVar1 != 0) {
    piVar5 = (int *)MaskedLinkOrBias(0xffffffff);
    *piVar5 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

