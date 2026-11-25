
void __fastcall Append_coverage_run_3f0_flush_4b4(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = param_4 >> 9;
  if ((*(byte *)(param_1 + 0x3d4) & 2) == 0) {
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (0xff < (int)uVar3) {
LAB_007d6697:
      uVar3 = 0xff;
    }
  }
  else {
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (0x1ff < (int)uVar3) {
      uVar3 = uVar3 + (uVar3 >> 9) * -0x200;
    }
    if ((int)uVar3 < 0x101) {
      if (uVar3 == 0x100) goto LAB_007d6697;
    }
    else {
      uVar3 = 0x200 - uVar3;
    }
  }
  param_3 = param_3 + *(int *)(param_1 + 0x14);
  param_2 = param_2 + *(int *)(param_1 + 0xc);
  if (uVar3 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4b0);
  psVar2 = (short *)(param_1 + (iVar1 * 3 + 0x1f5) * 2);
  if (iVar1 < 1) {
LAB_007d6702:
    if ((*(int *)(param_1 + 0x4bc) == param_3) && (iVar1 < 0x20)) {
      psVar2 = psVar2 + 3;
      goto LAB_007d674e;
    }
  }
  else if (*(int *)(param_1 + 0x4bc) == param_3) {
    if (((uint)(ushort)psVar2[1] + (int)*psVar2 == param_2) && (*(byte *)(psVar2 + 2) == uVar3)) {
      psVar2[1] = psVar2[1] + param_5;
      return;
    }
    goto LAB_007d6702;
  }
  if ((*(code **)(param_1 + 0x4b4) != (code *)0x0) && (0 < iVar1)) {
    (**(code **)(param_1 + 0x4b4))(param_1 + 0x3f0,*(undefined4 *)(param_1 + 0x4b8));
  }
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(int *)(param_1 + 0x4bc) = param_3;
  psVar2 = (short *)(param_1 + 0x3f0);
LAB_007d674e:
  param_4._0_2_ = (short)param_2;
  *psVar2 = (short)param_4;
  psVar2[1] = param_5;
  *(char *)(psVar2 + 2) = (char)uVar3;
  *(int *)(param_1 + 0x4b0) = *(int *)(param_1 + 0x4b0) + 1;
  return;
}

