
void CGxDevice_SetupStringQuadDraw(void)

{
  int iVar1;
  
  CGxDevice_VtableAcThenSetByte1c();
  iVar1 = CM2Shared_BothBytes1c1d();
  if (iVar1 == 0) {
    CGxDevice_FillQuadIndexBuffer200();
  }
  iVar1 = CM2Shared_BothBytes1c1d();
  if (iVar1 != 0) {
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_CEffect_FillCch65_Forward3();
  }
  CGxDevice_CallVfuncA8();
  return;
}

