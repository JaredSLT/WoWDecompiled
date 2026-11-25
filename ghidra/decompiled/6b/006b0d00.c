
void DispatchFillU16LUT_IfParam3Is2(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 2) {
    if (DAT_00c63284 == 0) {
      Fill64x64_U16_LUT_DAT_0086b590();
      return;
    }
    FillStride2_U16_LUT_DAT_0086b590_Skip3c();
  }
  return;
}

