
void __fastcall thunk_Camera_EnterFreelook(int param_1)

{
  if ((*(uint *)(param_1 + 0x90) & 1) == 0) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 1;
    Camera_ForwardModeToDevice();
    EvtInput_LatchIfArgLe1();
    WorldFrame_ClearMouseoverReplaceTop();
    GuardNonNullIndexLt4(4);
    CameraClip_PushYawFacing();
    Camera_IncA8ThenAddMouseLookYaw();
    *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 500) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0xf0);
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xf4ffbfff;
  }
  return;
}

