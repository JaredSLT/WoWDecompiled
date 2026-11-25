
void __fastcall Unit_C_PlayDeathShake(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  iVar2 = *(int *)(param_1[0x2cf] + 0x30);
  if (iVar2 != 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))(local_10);
    WorldFrame_GetCamera(iVar2,uVar1);
    CameraShake_PushIndexedRow(iVar2,uVar1);
  }
  return;
}

