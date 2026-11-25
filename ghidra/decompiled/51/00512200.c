
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_StoreDistanceSmooth(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  if (ABS(*(float *)(param_1 + 0xec) - param_2) < _DAT_00801360) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x194) = param_3;
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 400) = param_4;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x4000000;
  *(float *)(param_1 + 0x198) = param_2;
  return 1;
}

