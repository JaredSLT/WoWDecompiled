
void CGxDevice_BlitPalette4k(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)CGxDevice_CallVfuncF0();
  if (DAT_00be2c48 == 0) {
    puVar5 = &DAT_00be2d80 + DAT_00be2c2c * 0x400;
    for (iVar2 = 0x400; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
    }
    CGxDevice_CallVfuncF4();
    return;
  }
  if (DAT_00be2c60 != 0) {
    puVar5 = &DAT_00bf4d80;
    for (iVar2 = 0x400; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
    }
    CGxDevice_CallVfuncF4();
    return;
  }
  uVar3 = 0;
  do {
    uVar4 = *(uint *)((int)&DAT_00bf4d80 + uVar3);
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = *(uint *)((int)&DAT_00be1c28 + uVar3);
    }
    *(uint *)(uVar3 + (int)puVar1) = uVar4;
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x1000);
  CGxDevice_CallVfuncF4();
  return;
}

