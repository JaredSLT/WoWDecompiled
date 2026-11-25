
void __fastcall REQUEST_ReleaseHeld(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5 + 8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (*piVar5 != 0) {
        piVar4 = (int *)SFile_CloseFile_LinkRawNext(0xffffffff);
        *piVar4 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      SFile_ReleaseFileRec();
      SMem3_FreeLockedAlways1(piVar5,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  iVar1 = param_1[0xc];
  if (iVar1 != 0) {
    piVar5 = (int *)(iVar1 + 0x4c);
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 0x20);
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          REQUEST_LinkOrSentinel(iVar2);
          SFile_UnlinkLinkPair();
          SFile_FileRecDtor(1);
        }
      }
      piVar5 = *(int **)(iVar1 + 0x3c);
      if ((piVar5 != (int *)0x0) && (*(int *)(iVar1 + 0x44) != 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      SFile_UnlinkRequestNode();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar3 = param_1[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)param_1 + (uVar3 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

