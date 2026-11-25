
int CompareByteRanks_DAT_00c0d3e4_Off8c(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_00c0d3e4 + 0x8c + (uint)*param_1 * 4);
  iVar2 = *(int *)(DAT_00c0d3e4 + 0x8c + (uint)*param_2 * 4);
  if (iVar2 < iVar1) {
    return 1;
  }
  if (iVar1 < iVar2) {
    return -1;
  }
  return (-(uint)(*param_1 < *param_2) & 0xfffffffe) + 1;
}

