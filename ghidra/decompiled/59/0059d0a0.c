
void __thiscall CGxDeviceOpenGl_SetStageCachedValue(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < *(uint *)(param_1 + 0x23c)) {
    CGxDeviceOpenGl_ApplyCachedState(2,param_2,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x2b,param_3,0);
  }
  return;
}

