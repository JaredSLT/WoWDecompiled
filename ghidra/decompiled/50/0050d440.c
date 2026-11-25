
void __fastcall CameraClip_PopYawFacing(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)(param_1 + 0xa4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    piVar1 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                                   0x65f);
    if (piVar1 != (int *)0x0) {
      if ((*(uint *)(piVar1[2] + 8) >> 3 & 1) == 0) {
        fVar2 = (float10)(**(code **)(*piVar1 + 0x18))();
        CameraClip_AddYaw((float)-fVar2);
        return;
      }
      if ((*(uint *)(param_1 + 0x90) & 0x4000) == 0) {
        CameraClip_AddYaw(-*(float *)(piVar1[0x46] + 0x1c));
        return;
      }
      CameraClip_AddYaw(-*(float *)(param_1 + 0x18c));
      return;
    }
    CameraClip_AddYaw(0x80000000);
  }
  return;
}

