
void __fastcall FVBBList_FreeBlocks(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  while ((((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
    piVar1 = (int *)piVar3[1];
    CGxDevice_FreeNodeIfNotPoolResize();
    if (*piVar3 != 0) {
      piVar2 = (int *)FVBBList_AdjustedLink(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar3,s___AUBlock_FVBBList___0086b7e0,0xfffffffe,0);
    piVar3 = piVar1;
  }
  CGxDevice_ReleaseIfArgNonNull();
  return;
}

