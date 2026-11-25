
undefined4 __thiscall
CameraClip_CreateModel48_Identity54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CameraClip_ReleaseModel48();
  local_1c = 0;
  local_18 = 0;
  local_20 = 0;
  TSLink_InitSelfSentinelPlus4();
  local_20 = 8;
  TSLink_InitSelfSentinelPlus4();
  uVar2 = 0;
  local_14 = 0;
  local_24 = &PTR_FUN_007ffa10;
  M2Cache_GetOrCreateScene(param_2,0);
  uVar2 = M2Scene_CreateModel(param_2,uVar2);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  SysMessage_FlushStatus();
  if (*(int *)(param_1 + 0x48) == 0) {
    CStatus_Dtor_UnlinkList();
    return 0;
  }
  UnitModel_StoreFields70And78(param_5,param_6,param_7);
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  Mat34_AddLocalOffset(param_3);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  Mat34_ReplaceByAxisAngleProduct(param_4,&local_10,1);
  local_64 = *(undefined4 *)(param_1 + 0x54);
  local_60 = *(undefined4 *)(param_1 + 0x58);
  local_5c = *(undefined4 *)(param_1 + 0x5c);
  local_54 = *(undefined4 *)(param_1 + 0x60);
  local_50 = *(undefined4 *)(param_1 + 100);
  local_44 = *(undefined4 *)(param_1 + 0x6c);
  local_4c = *(undefined4 *)(param_1 + 0x68);
  local_40 = *(undefined4 *)(param_1 + 0x70);
  local_34 = *(undefined4 *)(param_1 + 0x78);
  local_3c = *(undefined4 *)(param_1 + 0x74);
  local_30 = *(undefined4 *)(param_1 + 0x7c);
  local_2c = *(undefined4 *)(param_1 + 0x80);
  local_58 = 0;
  local_48 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
  M2Model_StoreMatrixAtBc(&local_64);
  iVar1 = CM2Model_RequireLoadedChildren(1,0);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffb;
  }
  else {
    iVar1 = M2_OrFlag4_LinkScene_StoreBasisOrRelease();
    if (iVar1 == 0) {
      CStatus_Dtor_UnlinkList();
      return 0;
    }
  }
  CStatus_Dtor_UnlinkList();
  return 1;
}

