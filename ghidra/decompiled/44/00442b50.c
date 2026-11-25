
undefined4 __fastcall DwordPair_IndexOrCachedErr57(int param_1)

{
  if (1 < param_1) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return (&DAT_0088562c)[param_1];
}

