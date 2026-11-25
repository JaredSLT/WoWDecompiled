
void __fastcall CameraClip_StepViewWrap(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xac) + *(int *)(param_1 + 0x24c);
  if (iVar1 < 5) {
    if (-1 < iVar1) goto LAB_0050fa8b;
    iVar1 = 1;
  }
  else {
    iVar1 = 3;
  }
  *(int *)(param_1 + 0x24c) = -*(int *)(param_1 + 0x24c);
LAB_0050fa8b:
  CameraClip_SetView(iVar1,*(undefined4 *)(DAT_00be10b0 + 0x28));
  return;
}

