
float10 __fastcall ReturnFloat_bb3a70_Stride18_Or_DAT_007ffd74(int param_1,int param_2,char param_3,char param_4)

{
  if ((((param_1 < 0) || (DAT_00bb4aa8 <= param_1)) || (param_2 < 0)) ||
     ((int)(&DAT_00bb3a6c)[param_1 * 4] <= param_2)) {
    return (float10)DAT_007ffd74;
  }
  if (param_3 == '\0') {
    if (param_4 != '\0') {
      return (float10)*(float *)((&DAT_00bb3a70)[param_1 * 4] + 0xc + param_2 * 0x18);
    }
    return (float10)*(float *)((&DAT_00bb3a70)[param_1 * 4] + 0x10 + param_2 * 0x18);
  }
  if (param_4 != '\0') {
    return (float10)*(float *)((&DAT_00bb3a70)[param_1 * 4] + param_2 * 0x18);
  }
  return (float10)*(float *)((&DAT_00bb3a70)[param_1 * 4] + 4 + param_2 * 0x18);
}

