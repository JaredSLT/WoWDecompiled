
uint __fastcall Unit_C_CacheShowsFaction(int param_1)

{
  if (*(int *)(param_1 + 0xb30) != 0) {
    return ~*(uint *)(*(int *)(param_1 + 0xb30) + 0x14) >> 4 & 1;
  }
  return 1;
}

