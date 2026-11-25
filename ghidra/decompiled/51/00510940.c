
bool __fastcall CameraClip_SmoothingAllowed(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x90) & 0x20) != 0) {
    return false;
  }
  iVar1 = CameraClip_ViewAllowsSmooth(*(undefined4 *)(param_1 + 0xac));
  return iVar1 != 0;
}

