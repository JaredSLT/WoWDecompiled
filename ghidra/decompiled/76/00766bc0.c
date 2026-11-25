
undefined4 __fastcall Rect4_SpansPositive(float *param_1)

{
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    return 1;
  }
  return 0;
}

