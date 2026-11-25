
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 GlueLoading_IdentityThenCopyStreams(void)

{
  char cVar1;
  
  if (DAT_0082f00c == -1) {
    return 0;
  }
  if (DAT_00882e04 == 0) {
    cVar1 = Load_Interface_Glues_loading();
    if (cVar1 == '\0') {
      DAT_0082f00c = 0xffffffff;
      return 0;
    }
  }
  if ((DAT_00882db0 & 1) == 0) {
    DAT_00882db0 = DAT_00882db0 | 1;
    _DAT_00882dc0 = 0;
    _DAT_00882dc4 = 0;
    _DAT_00882dc8 = 0;
    _DAT_00882dcc = 0x3f800000;
    _DAT_00882dd0 = 0;
    _DAT_00882dd4 = 0;
    _DAT_00882dd8 = 0;
    _DAT_00882ddc = 0x3f800000;
    _DAT_00882de0 = 0;
    _DAT_00882de4 = 0x3f800000;
    _DAT_00882de8 = 0x3f800000;
    _DAT_00882dec = 0;
    Crt_AtexitMapOnexitResult(RetOnly_15);
  }
  CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,0,0,0,0,&DAT_00882b8c,8,0,0);
  Texture_WaitField140OrError57(0);
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0082f010);
  RetOnly_226();
  thunk_CGxFont_DrawQueuedBatches();
  return 1;
}

