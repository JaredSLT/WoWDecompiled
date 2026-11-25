
undefined4 __fastcall Unit_C_PvPCacheByte31(int param_1)

{
  if ((((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0xc & 1) != 0) &&
      (*(int *)(param_1 + 0xb30) != 0)) && (*(char *)(*(int *)(param_1 + 0xb30) + 0x31) != '\0')) {
    return 1;
  }
  return 0;
}

