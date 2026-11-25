
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_StoreFieldFcOrSnap(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (ABS(*(float *)(param_1 + 0xfc) - param_2) < _DAT_00801360) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0x1c4) = param_3;
  uVar1 = *(uint *)(param_1 + 0x90);
  *(float *)(param_1 + 0x1c8) = param_2;
  *(undefined4 *)(param_1 + 0x1c0) = param_4;
  *(uint *)(param_1 + 0x90) = uVar1 | 0x20000000;
  if (-1 < (char)uVar1) {
    *(float *)(param_1 + 0xfc) = param_2;
    *(float *)(param_1 + 0x1c8) = param_2;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(uint *)(param_1 + 0x90) = uVar1 & 0xdfffffff | 0x80;
  }
  return 1;
}

