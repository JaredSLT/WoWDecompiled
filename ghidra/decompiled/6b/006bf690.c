
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TerrainShader_PushMatsUntilDeclFail(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *local_20;
  float local_10;
  float local_c;
  float local_8;
  
  EGxRenderState_RecordDwordSlot8OrErr57();
  fVar2 = _DAT_008030a0 / *(float *)(param_1 + 0x84c);
  Mat44_ScaleBasisUniform(-fVar2);
  local_10 = -(*(float *)(param_1 + 0x6c) - DAT_00c7cf20);
  local_c = -(*(float *)(param_1 + 0x70) - DAT_00c7cf24);
  local_8 = -(*(float *)(param_1 + 0x74) - DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_10);
  Mat44_ScaleBasisUniform(fVar2 * _DAT_00810e8c);
  local_10 = -(*(float *)(param_1 + 0x6c) - DAT_00c7cf20);
  local_c = -(*(float *)(param_1 + 0x70) - DAT_00c7cf24);
  local_8 = -(*(float *)(param_1 + 0x74) - DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_10);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x138)) {
    local_20 = (int *)(param_1 + 0x128);
    do {
      iVar1 = *local_20;
      iVar3 = Texture_WaitField140OrError57(0);
      if (iVar3 == 0) {
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          thunk_thunk_GxMatrixRecord_PopIndex();
        }
        CGxDevice_RecordDeclRow10Chain(param_2);
        return;
      }
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      thunk_GxMatrixRecord_PushThenCopy16();
      if ((*(ushort *)(iVar1 + 8) & 0x40) != 0) {
        uVar4 = *(ushort *)(iVar1 + 8) & 7;
        local_10 = (float)(&DAT_00c5a480)[uVar4 * 4];
        local_c = (float)(&DAT_00c5a484)[uVar4 * 4];
        local_8 = (float)(&DAT_00c5a488)[uVar4 * 4];
        thunk_GxMatrixRecord_AddTransformedOffset();
      }
      iVar5 = iVar5 + 1;
      local_20 = local_20 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x138));
  }
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_GxMatrixRecord_PushThenCopy16();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  if (DAT_00c9a31c != '\0') {
    EGxRenderState_RecordIntOrErr57(0xffffffff);
    EGxRenderState_RecordFloatOrErr57(DAT_00810e88);
  }
  thunk_CEffect_FillCch65_Forward3();
  for (; -1 < iVar5; iVar5 = iVar5 + -1) {
    thunk_thunk_GxMatrixRecord_PopIndex();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  if (DAT_00c9a31c != '\0') {
    EGxRenderState_RecordFloatOrErr57(0);
    EGxRenderState_RecordIntOrErr57(0);
  }
  return;
}

