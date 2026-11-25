
void __fastcall Camera_IncA8ThenAddMouseLookYaw(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  *(int *)(param_1 + 0xa8) = iVar1 + 1;
  if (iVar1 == 0) {
    CameraClip_AddMouseLookYaw(*(undefined4 *)(param_1 + 0x108));
  }
  return;
}

