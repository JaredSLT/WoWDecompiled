
void __fastcall CameraClip_LeaveFearYaw(int param_1)

{
  CameraClip_PopYawFacing();
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xffffafff;
  return;
}

