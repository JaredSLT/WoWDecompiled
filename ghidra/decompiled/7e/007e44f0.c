
void __fastcall SnapDelta_StoreSignedStep18(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_3 + 0x14) - *(int *)(param_2 + 0x14);
  iVar3 = 1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
    iVar3 = -1;
  }
  if (param_4 == 0) {
    uVar2 = ReturnNearestOrClampBy21(iVar1);
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      if ((int)uVar2 < 0x30) {
        uVar2 = (int)(uVar2 + 0x40) >> 1;
        goto LAB_007e4573;
      }
      if (0x7f < (int)uVar2) goto LAB_007e4573;
      uVar2 = uVar2 + 0x2a;
    }
    else {
      if ((int)uVar2 < 0x40) goto LAB_007e454e;
      uVar2 = uVar2 + 0x20;
    }
  }
  else {
    iVar1 = ReturnNearestOrClampBy21(iVar1);
    if (iVar1 < 0x40) {
LAB_007e454e:
      uVar2 = 0x40;
      goto LAB_007e4573;
    }
    uVar2 = iVar1 + 0x10;
  }
  uVar2 = uVar2 & 0xffffffc0;
LAB_007e4573:
  *(uint *)(param_3 + 0x18) = iVar3 * uVar2 + *(int *)(param_2 + 0x18);
  return;
}

