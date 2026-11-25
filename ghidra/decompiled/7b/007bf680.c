
undefined4 __fastcall Vec3_LargestAbsAxis(float *param_1)

{
  if (ABS(*param_1) <= ABS(param_1[1])) {
    if (ABS(param_1[2]) < ABS(param_1[1])) {
      return 1;
    }
  }
  else if (ABS(param_1[2]) < ABS(*param_1)) {
    return 0;
  }
  return 2;
}

