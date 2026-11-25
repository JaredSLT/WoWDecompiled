
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_YawNeedsSmooth(int param_1,float param_2,float param_3)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                                 0xc94);
  if (((piVar1 != (int *)0x0) && ((*(uint *)(param_1 + 0x90) & 1) == 0)) &&
     (*(int *)(DAT_00be104c + 0x28) != 0)) {
    if (*(int *)(param_1 + 0xa4) < 1) {
      if (*(float *)(param_1 + 0xf0) < param_2) {
        return 1;
      }
      if (param_3 < *(float *)(param_1 + 0xf0)) {
        return 1;
      }
    }
    else {
      if ((*(uint *)(piVar1[2] + 8) >> 3 & 1) == 0) {
        fVar2 = (float10)(**(code **)(*piVar1 + 0x18))();
      }
      else if ((*(uint *)(param_1 + 0x90) & 0x100) == 0) {
        Unit_C_SmoothFacing();
        fVar2 = (float10)(float)piVar1[0x326];
      }
      else {
        fVar2 = (float10)Unit_C_GetHeldFacing();
      }
      if ((float10)_DAT_008029d4 <= ABS((float10)*(float *)(param_1 + 0xf0) - fVar2)) {
        return 1;
      }
    }
  }
  return 0;
}

