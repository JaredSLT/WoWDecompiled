
float10 __fastcall FloatPair_IndexOrCachedErr57(int param_1)

{
  if (1 < param_1) {
    SErr_SetCachedError(0x57);
    return (float10)DAT_007ffd74;
  }
  return (float10)*(float *)(&DAT_0080258c + param_1 * 4);
}

