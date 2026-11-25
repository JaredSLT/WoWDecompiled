
void __fastcall CameraClip_PushYawFacing(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0xa4) = iVar1 + 1;
  if (iVar1 == 0) {
    piVar2 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                                   0x63e);
    local_8 = 0.0;
    if (piVar2 != (int *)0x0) {
      if ((*(uint *)(piVar2[2] + 8) >> 3 & 1) != 0) {
        CameraClip_AddYaw(piVar2[0x326]);
        return;
      }
      fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
      local_8 = (float)fVar3;
    }
    CameraClip_AddYaw(local_8);
  }
  return;
}

