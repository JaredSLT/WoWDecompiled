
void __fastcall B422e0_UnlinkAndPushFree(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1[4] != 0) || ((char)param_1[2] != '\0')) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      uVar2 = param_1[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
    iVar1 = *(int *)(DAT_00b422e0 + (int)param_1);
    piVar3 = (int *)(DAT_00b422e0 + (int)param_1);
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)DAT_00b422e4;
    piVar3[1] = DAT_00b422e4[1];
    DAT_00b422e4[1] = (int)param_1;
    DAT_00b422e4 = piVar3;
  }
  return;
}

