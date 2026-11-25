
undefined4 __fastcall DerefFirstIfSecond(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    return *(undefined4 *)*param_1;
  }
  return 0;
}

