
undefined4 __fastcall Glue_LoadRaceCinematic(byte param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((((int)(uint)param_1 <= DAT_00c0dee4) &&
        (iVar2 = *(int *)(DAT_00c0dee0 + (uint)param_1 * 4), iVar2 != 0)) &&
       (iVar2 = *(int *)(iVar2 + 0x40), -1 < iVar2)) &&
      ((iVar2 <= DAT_00c0debc && (iVar2 = *(int *)(DAT_00c0deb8 + iVar2 * 4), iVar2 != 0)))) &&
     ((iVar2 = *(int *)(iVar2 + 8), -1 < iVar2 &&
      ((iVar2 <= DAT_00c0ded0 && (iVar2 = *(int *)(DAT_00c0decc + iVar2 * 4), iVar2 != 0)))))) {
    local_8 = param_2;
    M2Cache_CreateScene();
    iVar1 = M2Scene_CreateModel(*(undefined4 *)(iVar2 + 4),0);
    if (iVar1 != 0) {
      iVar1 = CM2Model_RequireLoadedChildren(1,0);
      if (iVar1 != 0) {
        local_24 = 0x3f800000;
        local_34 = 0x3f800000;
        local_44 = 0x3f800000;
        local_18 = 0;
        local_1c = 0;
        local_20 = 0;
        local_28 = 0;
        local_2c = 0;
        local_30 = 0;
        local_38 = 0;
        local_3c = 0;
        local_40 = 0;
        local_14 = *(undefined4 *)(iVar2 + 0xc);
        local_10 = *(undefined4 *)(iVar2 + 0x10);
        local_c = *(undefined4 *)(iVar2 + 0x14);
        Mat34_AddLocalOffset(&local_14);
        local_14 = 0;
        local_10 = 0;
        local_c = 0x3f800000;
        Mat34_ReplaceByAxisAngleProduct(*(undefined4 *)(iVar2 + 0x18),&local_14,1);
        local_84 = local_44;
        local_80 = local_40;
        local_74 = local_38;
        local_7c = local_3c;
        local_70 = local_34;
        local_64 = local_2c;
        local_6c = local_30;
        local_60 = local_28;
        local_54 = local_20;
        local_5c = local_24;
        local_50 = local_1c;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        local_4c = local_18;
        local_48 = 0x3f800000;
        M2Model_StoreMatrixAtBc(&local_84);
        M2Cache_SetFieldAndExpireIdle(0);
        CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,0,1);
        M2Model_LinkOrUnlinkAt44(1);
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        M2Scene_DrawBuildBatches(&local_14);
        iVar2 = M2Model_GetElementField80(0);
        if (iVar2 != 0) {
          SoundFileRecord_CopyType3Vec3(local_8);
          M2Model_Release();
          M2Scene_Release();
          return 1;
        }
      }
      M2Model_Release();
    }
    M2Scene_Release();
  }
  return 0;
}

