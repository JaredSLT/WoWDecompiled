
void __thiscall MinimapFrame_DrawEdgePiece(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(byte *)(param_1 + 0x94) & 1) != 0) && (*(int *)(param_1 + 0x90) != 0)) {
    iVar1 = Texture_WaitField140OrError57(0);
    if (iVar1 != 0) {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
      Texture_WaitField140OrError57(0);
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
      local_10 = 0;
      local_c = 0;
      local_8 = 0x3f800000;
      CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&local_10,0,param_3,0,0,0,param_1 + 0x30,8,param_1 + 0x50,8);
      CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0084c51c);
      RetOnly_226();
      EGxRenderState_RecordDwordSlot8OrErr57();
    }
  }
  return;
}

