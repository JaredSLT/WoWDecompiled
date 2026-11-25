
void __fastcall CSimpleModel_CreateCameraSwap31c(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  CSimpleFrame_SetModelAnim320(1);
  if (param_1[199] == 0) {
    M2Model_StoreBoundCenter(local_24);
    uVar1 = HCAMERA_Create();
    SoundFileRecord_ResetType6Triple(0x3f000000);
    SoundFileRecord_MaskVec3OrError57(local_24,0);
    local_14 = 0x40b1c71d;
    local_10 = 0;
    local_c = 0x401aaaab;
    SoundFileRecord_MaskVec3OrError57(&local_14,0);
    SoundFileRecord_ResetType6Triple(0x3ce38e39);
  }
  else {
    local_8 = param_1[0xe7];
    param_1[0xe7] = 0;
    (**(code **)(*param_1 + 0x98))();
    M2Model_LinkOrUnlinkAt44(1);
    puVar2 = &local_14;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    CSimpleModel_EnsureM2Scene(puVar2);
    M2Scene_DrawBuildBatches(puVar2);
    param_1[0xe7] = local_8;
    uVar1 = HCAMERA_CreateFromSource();
  }
  CSimpleFrame_SwapRef31c(uVar1);
  Fastcall_ReleaseAndDeleteAtZero();
  return;
}

