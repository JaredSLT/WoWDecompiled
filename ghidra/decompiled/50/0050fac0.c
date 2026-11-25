
void __fastcall CameraClip_PrevView(int param_1)

{
  if (0 < *(int *)(param_1 + 0xac)) {
    CameraClip_SetView(*(int *)(param_1 + 0xac) + -1,*(undefined4 *)(DAT_00be10b0 + 0x28));
  }
  return;
}

