
void __thiscall CGxDeviceOpenGl_SetTexLodBias(int param_1,uint param_2,undefined4 param_3)

{
  if ((param_2 < *(uint *)(param_1 + 0x23c)) && (DAT_00c0f294 != 0)) {
    CGxDeviceOpenGl_ApplyCachedState(2,param_2,0);
    glTexEnvf(0x8500,0x8501,param_3);
  }
  return;
}

