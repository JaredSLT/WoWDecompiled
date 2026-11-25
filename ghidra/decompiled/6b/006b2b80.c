
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CDetailDoodad_Draw4_PushScaleMatrix(int *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordIntOrErr57(0xffffffff);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  Mat44_ScaleBasisUniform(_DAT_007ff9d8 / (_DAT_00867958 * _DAT_008029b0));
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0.0;
  Mat4_ApplyAxisAngleProduct(_DAT_00810c10 * _DAT_007ffa24,&local_10,0);
  local_8 = _DAT_00867958 * _DAT_00810c68;
  local_10 = 0;
  local_c = 0;
  Mat44_AddTransformedOffset(&local_10);
  thunk_GxMatrixRecord_PushThenCopy16();
  iVar1 = 4;
  do {
    if (*param_1 != 0) {
      CGxBuf_PopIfField0cNot2_LoadDeclRow10();
    }
    param_1 = param_1 + 9;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  thunk_thunk_GxMatrixRecord_PopIndex();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  return;
}

