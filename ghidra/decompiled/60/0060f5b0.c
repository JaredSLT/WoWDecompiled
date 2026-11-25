
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint CurrentAnim_RowBit7BelowCf(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = Unit_C_CurrentAnimIdOrMinus1();
  if (0xcf < uVar1) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = Unit_C_CurrentAnimIdOrMinus1();
  if ((-1 < iVar2) && (iVar2 <= DAT_00c0e074)) {
    return *(uint *)(*(int *)(DAT_00c0e070 + iVar2 * 4) + 0xc) >> 7 & 1;
  }
  return _DAT_0000000c >> 7 & 1;
}

