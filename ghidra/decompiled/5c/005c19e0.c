
void CGxString_ShutdownGlobals(void)

{
  uint uVar1;
  
  while (((uVar1 = DAT_00c2b99c, (DAT_00c2b99c & 1) == 0 && (DAT_00c2b99c != 0)) &&
         (DAT_00c2b99c != 0))) {
    CGxString_destroy();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxString___0085f56c,0xfffffffe,0);
  }
  while (((uVar1 = DAT_00c2b97c, (DAT_00c2b97c & 1) == 0 && (DAT_00c2b97c != 0)) &&
         (DAT_00c2b97c != 0))) {
    CGxFont_DtorDrainTexRowsAndHashes();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxFont___0085f554,0xfffffffe,0);
  }
  while ((uVar1 = DAT_00c2b848, (DAT_00c2b848 & 1) == 0 && (DAT_00c2b848 != 0))) {
    BATCHEDRENDERFONTDESC_ResetOrUnlinkBuckets(0);
    TSExplicitList_BATCHEDRENDERFONTDESC_Destroy();
    CGxFont_UnlinkPoolNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxStringBatch___0085f534,0xfffffffe,0);
  }
  while (((uVar1 = DAT_00c2b990, (DAT_00c2b990 & 1) == 0 && (DAT_00c2b990 != 0)) &&
         (DAT_00c2b990 != 0))) {
    CGxString_destroy();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxString___0085f56c,0xfffffffe,0);
  }
  TEXTLINETEXTURE_ReleasePool();
  CGxDevice_ReleaseC2b9d8AndC2b9d4();
  if (DAT_00c2b9a8 != 0) {
    FT_Library_DoneRenderersAndFree();
  }
  DAT_00c2b9a8 = 0;
  DAT_00c2b9b0 = 0;
  return;
}

