
undefined4 Return1_IfRowC0e070_Flag100_UnderD0(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = Unit_C_CurrentAnimIdOrMinus1();
  if (uVar1 < 0xd0) {
    iVar2 = Unit_C_CurrentAnimIdOrMinus1();
    if ((iVar2 < 0) || (DAT_00c0e074 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0e070 + iVar2 * 4);
    }
    if ((*(uint *)(iVar2 + 0xc) & 0x100) != 0) {
      return 1;
    }
  }
  return 0;
}

