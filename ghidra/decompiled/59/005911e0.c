
void __fastcall ClampField0_BelowHeight_DAT_00c0ef68(int *param_1)

{
  if (param_1[2] - *param_1 < DAT_00c0ef68) {
    *param_1 = (param_1[2] - DAT_00c0ef68) + -1;
  }
  return;
}

