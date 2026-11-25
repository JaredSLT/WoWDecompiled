
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Unit_C_DisplayInfoDword14Scale(int param_1)

{
  if (*(int *)(param_1 + 0xb34) != 0) {
    return (float10)*(int *)(*(int *)(param_1 + 0xb34) + 0x14) * (float10)_DAT_008026c8;
  }
  return (float10)_DAT_007ff9d8;
}

