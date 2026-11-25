
uint __fastcall Raster_InsertYTurn(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x24) + uVar1 * -4;
  do {
    uVar1 = uVar1 - 1;
    if ((int)uVar1 < 0) goto LAB_007db4ad;
  } while (param_2 < *(int *)(iVar3 + uVar1 * 4));
  if (-1 < (int)uVar1) {
    iVar2 = param_2;
    if (param_2 <= *(int *)(iVar3 + uVar1 * 4)) goto LAB_007db4da;
    do {
      uVar1 = uVar1 - 1;
      param_2 = *(int *)(iVar3 + 4 + uVar1 * 4);
      *(int *)(iVar3 + 4 + uVar1 * 4) = iVar2;
      iVar2 = param_2;
    } while (-1 < (int)uVar1);
  }
LAB_007db4ad:
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 <= *(uint *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x30) = 0x62;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  *(uint *)(param_1 + 0x28) = uVar1 - 4;
  iVar3 = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x34) = iVar3;
  uVar1 = iVar3 * 4;
  *(int *)(*(int *)(param_1 + 0x24) + iVar3 * -4) = param_2;
LAB_007db4da:
  return uVar1 & 0xffffff00;
}

