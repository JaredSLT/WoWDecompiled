
void CGxDevice_RecordDeclRow10Chain(void)

{
  EGxRenderState_RecordIntOrErr57(0xffffffff);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  CGxDevice_LoadDeclRow10();
  thunk_CGxDevice_StorePtr27ecIfDirty();
  thunk_CEffect_FillCch65_Forward3();
  return;
}

