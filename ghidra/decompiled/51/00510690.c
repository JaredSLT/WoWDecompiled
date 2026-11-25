
uint __thiscall CameraClip_PivotCollisionHold(int param_1,int param_2)

{
  if ((((param_2 != 0) && ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 3 & 1) != 0)) &&
      (*(int *)(DAT_00be10a4 + 0x28) != 0)) &&
     (((*(byte *)(*(int *)(param_2 + 0x118) + 0x40) & 0xf) == 0 &&
      (*(float *)(param_1 + 0xf4) <= DAT_007ffd74)))) {
    return *(uint *)(param_1 + 0x90) & 0x30000;
  }
  return 0;
}

