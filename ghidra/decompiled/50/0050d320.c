
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_SetDegreeOffset(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 != 0) {
    CameraClip_SetView(0,2);
    fVar1 = (float)param_2 * _DAT_007ffaac;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 8;
    *(float *)(param_1 + 0x40) = fVar1;
    return;
  }
  if ((*(uint *)(param_1 + 0x90) & 8) != 0) {
    *(undefined4 *)(param_1 + 0x40) = DAT_008089b4;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffff7;
    CameraClip_SetView(1,2);
  }
  return;
}

