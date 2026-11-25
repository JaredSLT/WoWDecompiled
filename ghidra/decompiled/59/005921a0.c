
void __thiscall
CGxDeviceOpenGl_ReadCImVectorOut(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_2 = *(undefined4 *)(param_1 + 0x2868);
  *param_3 = *(undefined4 *)(param_1 + 0x286c);
  if (*(int *)(param_1 + 0x2874) != 0) {
    *param_4 = *(undefined4 *)(param_1 + 0x2878);
    return;
  }
  *param_4 = 0;
  return;
}

