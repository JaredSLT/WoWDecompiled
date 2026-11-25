
void __fastcall LiquidRiver_DrawNibble4_DAT_00c81768(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  LiquidTex_Load30BlpReturnFrame(0);
  Texture_WaitField140OrError57(uVar3);
  if (DAT_00c89da8 != '\0') {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      uVar3 = CGxDevice_CallVfuncA8();
      Fill_param2_verts_this34_DAT_00c81768(uVar3);
      CGxDevice_VtableAcThenSetByte1c();
    }
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      uVar1 = CGxDevice_WriteNibbleTris(4);
      *(undefined2 *)(param_1 + 0x408) = uVar1;
    }
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    if (DAT_00c9a324 != '\0') {
      GxShader_ReadField2c();
    }
    thunk_CEffect_FillCch65_Forward3();
  }
  return;
}

