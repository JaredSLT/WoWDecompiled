
void __thiscall CGxDevice_DeviceOverride(int param_1,int param_2,uint param_3)

{
  CGxDevice_LogIfFileOpen(s_CGxDevice__DeviceOverride_____d_s_0085ae78,param_2,param_3);
  if (param_2 == 8) {
    *(uint *)(param_1 + 0x308) = (uint)(1 < param_3);
    *(float *)(param_1 + 0x30c) = (float)param_3;
    *(uint *)(param_1 + 0x310) = (uint)(1 < param_3);
  }
  return;
}

