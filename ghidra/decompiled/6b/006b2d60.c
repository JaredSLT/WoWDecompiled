
void __fastcall CGxBuf_PopIfField0cNot2_LoadDeclRow10(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = Texture_WaitField140OrError57(0);
  if (iVar1 == 0) {
    return;
  }
  if (param_1[3] != 0) {
    ReturnDwordAtField8();
    iVar1 = ReturnDwordAtField0c();
    if (iVar1 != 2) goto LAB_006b2db5;
  }
  CGxBuf_PopTwoOrResizeCaffcc(param_1[2],param_1 + 4);
LAB_006b2db5:
  iVar1 = CM2Shared_BothBytes1c1d();
  if (iVar1 == 0) {
    CDetailDoodad_FillXformVerts9();
  }
  CGxDevice_LoadDeclRow10();
  iVar1 = CM2Shared_BothBytes1c1d();
  if (iVar1 == 0) {
    CDetailDoodad_FillOffsetIndices();
  }
  thunk_CGxDevice_StorePtr27ecIfDirty();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_CEffect_FillCch65_Forward3();
  return;
}

