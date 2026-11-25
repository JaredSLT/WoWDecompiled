
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MinimapFrame_DrawTrackingQuad(float param_1,undefined4 param_2,undefined4 param_3)

{
  thunk_CGxDevice_CopyMatrixF50(0x3f800000,0,0,0,0,0x3f800000,0,0,0,0,0x3f800000,0,0,0,0,0x3f800000);
  param_1 = param_1 * _DAT_007ffa24;
  Mat44_StoreOrthoOrError57(-param_1,param_1,-param_1,param_1,0xc47a0000,0x447a0000);
  CGxDevice_ForwardArgAt70();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_GxMatrixRecord_AddTransformedOffset();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  thunk_GxMatrixRecord_AddTransformedOffset();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  Texture_WaitField140OrError57(0);
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_GxMatrixRecord_AddTransformedOffset();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  thunk_GxMatrixRecord_AddTransformedOffset();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_GxMatrixRecord_ScaleBasisByVec();
  if ((DAT_00bc8260 & 1) == 0) {
    DAT_00bc8260 = DAT_00bc8260 | 1;
    _DAT_00bc7938 = 0xbf800000;
    _DAT_00bc793c = 0xbf800000;
    _DAT_00bc7940 = 0;
    _DAT_00bc7944 = 0xbf800000;
    _DAT_00bc7948 = 0x3f800000;
    _DAT_00bc794c = 0;
    _DAT_00bc7950 = 0x3f800000;
    _DAT_00bc7954 = 0x3f800000;
    _DAT_00bc7958 = 0;
    _DAT_00bc795c = 0x3f800000;
    _DAT_00bc7960 = 0xbf800000;
    _DAT_00bc7964 = 0;
    Crt_AtexitMapOnexitResult(0x4ec830);
  }
  CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,param_3,0,0,0,0,0,0,0);
  CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0084c52c);
  RetOnly_226();
  CGxDevice_ForwardArgAt70();
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

