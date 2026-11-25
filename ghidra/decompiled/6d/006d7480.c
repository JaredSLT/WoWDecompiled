
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DrawIndexedPosMeshesIfGate(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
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
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  
  DAT_00c63258 = 0;
  DAT_00c5a474 = 0;
  DAT_00c63260 = 0;
  DAT_00c7b378 = 0;
  DAT_00c63190 = 0;
  cVar1 = thunk_OrByte_MapObjHitsThenTerrainIfF0f00(param_3);
  if (cVar1 != '\0') {
    thunk_DwordStack18_PushStored8();
    CGxDeviceOpenGl_LoadArbFp1_ReadSlotOrError();
    if (local_2c == 4) {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
    }
    else {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
    if (_DAT_00cea620 != DAT_007ffd74) {
      EGxRenderState_RecordFloatOrErr57((_DAT_00cea620 + _DAT_00cea620) * _DAT_00811694);
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    local_8 = *param_2;
    CGxDeviceOpenGl_LoadArbFp1_ReadSlotOrError();
    if (local_c == 1) {
      EGxRenderState_RecordIntOrErr57(*param_2);
    }
    else {
      iVar2 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar2 + 0x1c) == 1) {
        local_8 = CONCAT31(CONCAT21(CONCAT11((char)((uint)local_8 >> 0x18),(char)local_8),
                                    (char)((uint)local_8 >> 8)),(char)((uint)local_8 >> 0x10));
      }
    }
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    WorldFrame_Copy65b8Vec3();
    local_3c = -local_28;
    local_6c = 0x3f800000;
    local_38 = -local_24;
    local_34 = -local_20;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0x3f800000;
    local_40 = 0;
    local_30 = 0x3f800000;
    local_18 = local_3c;
    local_14 = local_38;
    local_10 = local_34;
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    param_3 = 0;
    if (DAT_00c5a474 != 0) {
      puVar3 = &DAT_00c62564;
      do {
        if (((((ushort)(*puVar3 * 3) < 0x8001) && (*puVar3 < 0x20001)) &&
            (*(int *)(puVar3 + -10) != 0)) &&
           ((*(int *)(puVar3 + -8) != 0 && (*(int *)(puVar3 + -4) != 0)))) {
          TheProduct(&local_6c);
          thunk_GxMatrixRecord_Copy16IntoDirtySlot();
          if (local_c == 1) {
            GxMesh_UploadIndexedPosConst3();
          }
          else {
            GxMesh_UploadIndexedPosDword(local_8);
          }
          GxMesh_FillSerialU16Indices();
          local_1c = 3;
          local_18 = 0.0;
          local_14 = (float)(uint)*puVar3;
          local_10 = (float)CONCAT22(local_10._2_2_,*puVar3 - 1);
          thunk_CEffect_FillCch65_Forward3();
        }
        param_3 = param_3 + 1;
        puVar3 = puVar3 + 0x10;
      } while (param_3 < DAT_00c5a474);
    }
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

