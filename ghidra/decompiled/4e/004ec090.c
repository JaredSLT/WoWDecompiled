
/* WARNING: Removing unreachable block (ram,0x004ec3f6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGx_Ortho_bc830c_PushPoint_bc8368(void)

{
  float fVar1;
  
  thunk_CGxDevice_CopyMatrixF50();
  fVar1 = DAT_00bc830c * _DAT_0080308c;
  Mat44_StoreOrthoOrError57(-fVar1,fVar1,-fVar1,fVar1,0xc47a0000,0x447a0000);
  CGxDevice_ForwardArgAt70();
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  CGxDevice_ForwardArgAt74();
  thunk_DwordStack18_PushStored8();
  thunk_EGxRenderState_RecordDefaultSlots();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
  thunk_GxMatrixRecord_CopyProduct16();
  TransformOfAPoint(&DAT_00bc8368);
  thunk_GxMatrixRecord_AddTransformedOffset();
  MinimapFrame_Step_2();
  thunk_thunk_GxMatrixRecord_PopIndex();
  CGxDevice_ForwardArgAt74();
  CGxDevice_ForwardArgAt70();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

