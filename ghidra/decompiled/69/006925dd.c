
undefined4 Walk_DAT_00ca7da4_Return1_If_Word0xc_Bit0x400(void)

{
  uint uVar1;
  
  if (((DAT_00ca7da4 & 1) != 0) || (uVar1 = DAT_00ca7da4, DAT_00ca7da4 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    if ((*(ushort *)(uVar1 + 0xc) & 0x400) != 0) {
      return 1;
    }
    uVar1 = *(uint *)(DAT_00ca7d9c + 4 + uVar1);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
  }
  return 0;
}

