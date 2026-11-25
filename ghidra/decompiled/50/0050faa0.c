
void __fastcall CameraClip_NextView(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xac) + 1;
  if (iVar1 < 5) {
    CameraClip_SetView(iVar1,*(undefined4 *)(DAT_00be10b0 + 0x28));
  }
  return;
}

