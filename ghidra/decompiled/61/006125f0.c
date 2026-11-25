
uint __fastcall Unit_C_CacheBlocksAnim(int param_1)

{
  if (*(int *)(param_1 + 0xb30) != 0) {
    return *(uint *)(*(int *)(param_1 + 0xb30) + 0x14) >> 3 & 1;
  }
  return 0;
}

