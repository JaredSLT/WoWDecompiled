
void Ca061c_Unlink240ReleaseCa057c(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = &DAT_00ca061c;
  iVar4 = 0x240;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      uVar5 = piVar2[1];
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar3 = (int *)((int)piVar2 + (uVar5 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 0xd;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar5 = 0;
  if (DAT_00ca0578 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar4 + DAT_00ca057c) != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x18;
    } while (uVar5 < DAT_00ca0578);
  }
  return;
}

