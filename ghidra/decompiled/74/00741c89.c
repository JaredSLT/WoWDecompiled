
void Crt_InitStdioIobTable(void)

{
  int iVar1;
  undefined **ppuVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar1 = 0x14;
  if (DAT_00cf7280 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00cf7280) goto LAB_00741ca8;
  DAT_00cf7280 = iVar1;
LAB_00741ca8:
  DAT_00cf6264 = Crt_calloc(DAT_00cf7280,4);
  if (DAT_00cf6264 == 0) {
    DAT_00cf7280 = 0x14;
    DAT_00cf6264 = Crt_calloc(0x14,4);
    if (DAT_00cf6264 == 0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00875f38;
  do {
    *(undefined ***)(iVar1 + DAT_00cf6264) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x8761b8);
  uVar3 = 0;
  puVar4 = &DAT_00875f48;
  do {
    iVar1 = *(int *)((&DAT_00cf7500)[(int)uVar3 >> 5] + (uVar3 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar3 = uVar3 + 1;
  } while ((int)puVar4 < 0x875fa8);
  return;
}

