
void __fastcall SFile_ReleaseChildFileRec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 8;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        uVar2 = piVar4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar3 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      SFile_ReleaseFileRec();
      SMem3_FreeLockedAlways1(piVar4,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  piVar4 = (int *)param_1[0xf];
  if ((piVar4 != (int *)0x0) && (param_1[0x11] != 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

