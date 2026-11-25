
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TerrainShader_ApplyMatsAndRenderState(int param_1,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *local_28;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  undefined *local_8;
  
  uVar6 = *(uint *)(param_1 + 0x138);
  if ((uVar6 == 0) || (_DAT_00c62964 <= *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68))) {
    CGxDevice_RecordDeclRow10Chain(param_2);
    return;
  }
  uVar2 = 0;
  if (uVar6 != 0) {
    piVar7 = (int *)(param_1 + 0x128);
    do {
      if ((*(byte *)(*piVar7 + 8) & 0x80) != 0) goto LAB_006bf01a;
      uVar2 = uVar2 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar2 < uVar6);
  }
  if (DAT_00c9a31c == '\0') {
    if (DAT_00c89f44 != '\0') {
      iVar3 = GxShader_ReadField2c();
      if (iVar3 != 0) {
        puVar4 = (uint *)thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(param_1 + 0x138) + 1U <= *puVar4) {
          TerrainShader_PushMatsUntilDeclFail(param_2,(&DAT_00c96088)[*(int *)(param_1 + 0x138)]);
          return;
        }
      }
    }
  }
  else {
    iVar3 = GxShader_ReadField2c();
    if (iVar3 != 0) {
      puVar4 = (uint *)thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(param_1 + 0x138) + 1U <= *puVar4) {
        TerrainShader_PushMatsUntilDeclFail(param_2,*(undefined4 *)(&DAT_00c962cc + *(int *)(param_1 + 0x138) * 4));
        return;
      }
    }
  }
LAB_006bf01a:
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  fVar1 = _DAT_008030a0 / *(float *)(param_1 + 0x84c);
  Mat44_ScaleBasisUniform(-fVar1);
  local_18 = -(*(float *)(param_1 + 0x6c) - DAT_00c7cf20);
  local_14 = -(*(float *)(param_1 + 0x70) - DAT_00c7cf24);
  local_10 = -(*(float *)(param_1 + 0x74) - DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_18);
  Mat44_ScaleBasisUniform(fVar1 * _DAT_00810e8c);
  local_18 = -(*(float *)(param_1 + 0x6c) - DAT_00c7cf20);
  local_14 = -(*(float *)(param_1 + 0x70) - DAT_00c7cf24);
  local_10 = -(*(float *)(param_1 + 0x74) - DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_18);
  thunk_GxMatrixRecord_PushThenCopy16();
  thunk_GxMatrixRecord_PushThenCopy16();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  if (DAT_00c9a31c == '\0') {
    if (DAT_00c89f44 != '\0') {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
  }
  else {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordIntOrErr57(0xffffffff);
    EGxRenderState_RecordFloatOrErr57(DAT_00810e88);
  }
  EGxRenderState_RecordIntOrErr57(0xffffffff);
  local_c = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    local_28 = (int *)(param_1 + 0x128);
    local_8 = &DAT_00ce8128;
    do {
      iVar3 = *local_28;
      iVar5 = Texture_WaitField140OrError57(0);
      if (iVar5 != 0) {
        if (*(char *)(iVar3 + 8) < '\0') {
          EGxRenderState_RecordDwordSlot8OrErr57();
        }
        if ((*(ushort *)(iVar3 + 8) & 0x40) != 0) {
          uVar6 = *(ushort *)(iVar3 + 8) & 7;
          local_18 = (float)(&DAT_00c5a480)[uVar6 * 4];
          local_14 = (float)(&DAT_00c5a484)[uVar6 * 4];
          local_10 = (float)(&DAT_00c5a488)[uVar6 * 4];
          thunk_GxMatrixRecord_PushThenCopy16();
          thunk_GxMatrixRecord_AddTransformedOffset();
        }
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        if (DAT_00c9a31c == '\0') {
          if (DAT_00c89f44 != '\0') {
            GxTerrain_SetFlagIfDeviceAndLayer(local_8);
            goto LAB_006bf4e3;
          }
          if (*(int *)(iVar3 + 0x14) == 0) {
            EGxRenderState_RecordDwordSlot8OrErr57();
            goto LAB_006bf4e3;
          }
          EGxRenderState_RecordDwordSlot8OrErr57();
          EGxRenderState_RecordDwordSlot8OrErr57();
          thunk_EGxRenderState_RecordPtrCallIfNeg();
        }
        else {
          GxTerrain_SetFlagIfDeviceAndLayer(local_8);
LAB_006bf4e3:
          EGxRenderState_RecordDwordSlot8OrErr57();
        }
        thunk_CEffect_FillCch65_Forward3();
        if (*(char *)(iVar3 + 8) < '\0') {
          EGxRenderState_RecordDwordSlot8OrErr57();
        }
        if ((*(byte *)(iVar3 + 8) & 0x40) != 0) {
          thunk_thunk_GxMatrixRecord_PopIndex();
        }
      }
      local_c = local_c + 1;
      local_28 = local_28 + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < *(uint *)(param_1 + 0x138));
  }
  if (DAT_00c9a31c == '\0') {
    if (DAT_00c89f44 == '\0') {
      if ((*(int *)(param_1 + 0x140) != 0) && (((byte)DAT_00c7b2a4 & 0x40) != 0)) {
        EGxRenderState_RecordIntOrErr57(DAT_00c6328c);
        EGxRenderState_RecordDwordSlot8OrErr57();
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        EGxRenderState_RecordDwordSlot8OrErr57();
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        thunk_CEffect_FillCch65_Forward3();
        EGxRenderState_RecordIntOrErr57(0xffffffff);
      }
    }
    else {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
  }
  else {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordIntOrErr57(0);
    EGxRenderState_RecordFloatOrErr57(0);
  }
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_thunk_GxMatrixRecord_PopIndex();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  return;
}

