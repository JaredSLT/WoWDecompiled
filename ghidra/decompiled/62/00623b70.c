
undefined4 __fastcall Unit_C_CacheFlagBit20(int param_1)

{
  if ((*(int *)(param_1 + 0xb30) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0xb30) + 0x14) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}

