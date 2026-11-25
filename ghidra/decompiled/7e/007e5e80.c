
void __fastcall Gx_ScaleBasis_DrawStream_StrideC_Count4(int param_1)

{
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,*(undefined4 *)(param_1 + 0x14),4,0,0,0,0);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  thunk_CEffect_FillCch65_Forward3();
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

