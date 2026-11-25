
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall PlayerName_FloatEcBelowGate(int param_1)

{
  if (*(float *)(param_1 + 0xec) < _DAT_008089b0) {
    return 1;
  }
  return 0;
}

