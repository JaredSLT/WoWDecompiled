
void __thiscall InputControl_AccumulateMouse(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = Field34_ReturnIndexedDwordIfLe14();
    *(float *)(param_1 + 8) = ABS(*(float *)(param_2 + 0x24)) + *(float *)(param_1 + 8);
    fVar1 = *(float *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(float *)(param_1 + 0xc) = ABS(fVar1) + *(float *)(param_1 + 0xc);
    WorldFrame_GetCamera();
    CameraClip_OnMouseLook(*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28));
    uVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x260);
    iVar3 = InputControl_MouseTurnAllowed(uVar2);
    if (iVar3 != 0) {
      CameraClip_ClampPitchYaw();
    }
  }
  return;
}

