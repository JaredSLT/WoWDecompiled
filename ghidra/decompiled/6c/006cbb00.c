
void __fastcall FFX_QuadStreamsColorAc6c58(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  FFX_PushOrthoFromFieldC10();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,&DAT_00ce8a98,*(undefined1 *)(param_1 + 0x2c)
              );
  local_8 = -0xac6c58;
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,&local_8,0,&DAT_00ce8a98,8,0,0);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_CEffect_FillCch65_Forward3();
  FFX_PopRestoreViewport01();
  return;
}

