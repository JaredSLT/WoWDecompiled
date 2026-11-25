
void __thiscall CGxDeviceOpenGl_ApplyNvRgbAlphaConsts(int param_1,undefined4 param_2,int param_3)

{
  CGxDeviceOpenGl_ApplyNvCombiner(param_2,0x1907);
  CGxDeviceOpenGl_ApplyNvCombiner(param_2,0x1906);
  if (param_3 != 0) {
    (*DAT_00c0f3b8)(param_2,0x852a,param_1 + 0x90);
    (*DAT_00c0f3b8)(param_2,0x852b,param_1 + 0xa0);
  }
  return;
}

