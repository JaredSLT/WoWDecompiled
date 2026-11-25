
undefined4 __fastcall Vec3_SmallestAbsAxis(float *param_1)

{
  undefined4 uVar1;
  
  if (ABS(param_1[1]) <= ABS(*param_1)) {
    uVar1 = 2;
    if (ABS(param_1[1]) <= ABS(param_1[2])) {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (ABS(*param_1) < ABS(param_1[2])) {
    return 0;
  }
  return 2;
}

