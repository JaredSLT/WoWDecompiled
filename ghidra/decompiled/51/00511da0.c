
void __thiscall CameraClip_SetAttachGuid(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  fVar2 = param_3;
  iVar4 = *(int *)(param_1 + 0x98);
  fVar1 = *(float *)(param_1 + 0x9c);
  if ((param_2 != iVar4) || (param_3 != fVar1)) {
    if ((iVar4 != 0 || fVar1 != 0.0) && (0 < *(int *)(param_1 + 0xa4))) {
      piVar3 = (int *)TheTypedLookup(iVar4,fVar1,0x1018);
      fVar5 = (float10)(**(code **)(*piVar3 + 0x18))();
      param_3 = (float)fVar5;
      CameraClip_AddYaw(param_3);
    }
    *(int *)(param_1 + 0x98) = param_2;
    *(float *)(param_1 + 0x9c) = fVar2;
    if ((param_2 != 0 || fVar2 != 0.0) && (0 < *(int *)(param_1 + 0xa4))) {
      piVar3 = (int *)TheTypedLookup(param_2,fVar2,0x1022);
      fVar5 = (float10)(**(code **)(*piVar3 + 0x18))();
      CameraClip_AddYaw((float)-fVar5);
    }
    iVar4 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0x1029);
    if (iVar4 != 0) {
      CameraClip_EvalYawPitch(iVar4,local_c,local_8,&param_3);
    }
  }
  return;
}

