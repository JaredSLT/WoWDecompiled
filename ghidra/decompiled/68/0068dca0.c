
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __fastcall LiquidMagma_DrawNibble6_State37(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  LiquidTex_Load30BlpReturnFrame(0);
  Texture_WaitField140OrError57(uVar3);
  if (DAT_00c89daa != '\0') {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      uVar3 = CGxDevice_CallVfuncA8();
      Fill_param2_verts_uv_ushort_DAT_00810388(uVar3);
      CGxDevice_VtableAcThenSetByte1c();
    }
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      uVar1 = CGxDevice_WriteNibbleTris(6);
      *(undefined2 *)(param_1 + 0x408) = uVar1;
    }
    thunk_GxMatrixRecord_PushThenCopy16();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_CEffect_FillCch65_Forward3();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_thunk_GxMatrixRecord_PopIndex();
  }
  return;
}

