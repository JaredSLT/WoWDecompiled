
void __fastcall VBBList_FreeBlocks(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *(uint *)(param_1 + 0x18);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(uVar4 + 4);
    CGxDevice_FreeNodeIfNotPoolResize();
    VBBList_FreeBlocks_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUBlock_VBBList___0086b748,0xfffffffe,0);
    uVar4 = uVar1;
  }
  piVar5 = *(int **)(param_1 + 0xc);
  if ((((uint)piVar5 & 1) != 0) || (piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  while ((((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    piVar2 = (int *)piVar5[1];
    CGxDevice_FreeNodeIfNotPoolResize();
    VBBList_AcquireBlock_UnlinkNode();
    if (*piVar5 != 0) {
      piVar3 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
      *piVar3 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar5,s___AUBlock_VBBList___0086b748,0xfffffffe,0);
    piVar5 = piVar2;
  }
  CGxDevice_ReleaseIfArgNonNull();
  return;
}

