
undefined4 __thiscall CameraClip_PitchNeedsSmooth(int param_1,float param_2,float param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xc6f);
  if ((((iVar1 != 0) && ((*(byte *)(param_1 + 0x90) & 1) == 0)) &&
      (*(int *)(DAT_00be0fc4 + 0x28) != 0)) &&
     ((*(uint *)(*(int *)(iVar1 + 0x118) + 0x40) & 0x200000) == 0)) {
    if (*(float *)(param_1 + 0xf4) < param_2) {
      return 1;
    }
    if (param_3 < *(float *)(param_1 + 0xf4)) {
      return 1;
    }
  }
  return 0;
}

