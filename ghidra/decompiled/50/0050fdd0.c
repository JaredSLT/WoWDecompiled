
void __fastcall Camera_EnterNormalMode(int param_1)

{
  if ((*(uint *)(param_1 + 0x90) & 1) != 0) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffe;
    CameraClip_PopYawFacing();
    CameraClip_UndoYawWhenCountZero();
    Camera_ForwardModeToDevice();
    EvtInput_LatchIfArgLe1();
    CSimpleFrame_ClearBit1_StoreFlag1100();
    GuardNonNullIndexLt4(4);
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xffffbfff;
  }
  return;
}

