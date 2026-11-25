
void __fastcall FFX_PushOrthoFromFieldC10(int param_1)

{
  thunk_CGxDevice_CopyMatrixF50();
  Mat44_StoreOrthoOrError57(0,(float)*(int *)(param_1 + 0xc),0,(float)*(int *)(param_1 + 0x10),0xbf800000,
               0x3f800000);
  CGxDevice_ForwardArgAt70();
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  CGxDevice_ForwardArgAt74();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,(float)*(int *)(param_1 + 0xc) / (float)*(int *)(param_1 + 4),0,
               (float)*(int *)(param_1 + 0x10) / (float)*(int *)(param_1 + 8),0,0x3f800000);
  return;
}

