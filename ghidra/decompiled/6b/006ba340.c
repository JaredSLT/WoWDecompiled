
int * __fastcall VBBList_AcquireBlock(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (((*(uint *)(param_1 + 0xc) & 1) == 0) && (*(uint *)(param_1 + 0xc) != 0)) {
    piVar2 = *(int **)(param_1 + 0xc);
    if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
      piVar2 = (int *)0x0;
    }
  }
  else {
    piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x1c,s___AUBlock_VBBList___0086b748,0xfffffffe,8);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar3 = (int *)VBBList_AcquireBlock_OrSentinel(piVar2);
    if (*piVar3 != 0) {
      VBBList_AcquireBlock_UnlinkNode();
    }
    iVar4 = *(int *)(param_1 + 8);
    *piVar3 = iVar4;
    piVar3[1] = *(int *)(iVar4 + 4);
    *(int **)(iVar4 + 4) = piVar2;
    *(int **)(param_1 + 8) = piVar3;
    iVar4 = thunk_CGxDevice_CreateBuf(0,0);
    piVar2[5] = iVar4;
  }
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  piVar2[6] = 0;
  piVar2[2] = 0;
  return piVar2;
}

