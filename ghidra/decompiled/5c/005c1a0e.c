
void CGxFont_ReleaseStringPools(void)

{
  uint uVar1;
  uint unaff_EBX;
  
  while (((uVar1 = DAT_00c2b97c, (DAT_00c2b97c & 1) == 0 && (DAT_00c2b97c != unaff_EBX)) &&
         (DAT_00c2b97c != unaff_EBX))) {
    CGxFont_DtorDrainTexRowsAndHashes();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxFont___0085f554,0xfffffffe,unaff_EBX);
  }
  while ((uVar1 = DAT_00c2b848, (DAT_00c2b848 & 1) == 0 && (DAT_00c2b848 != unaff_EBX))) {
    BATCHEDRENDERFONTDESC_ResetOrUnlinkBuckets(unaff_EBX);
    TSExplicitList_BATCHEDRENDERFONTDESC_Destroy();
    CGxFont_UnlinkPoolNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxStringBatch___0085f534,0xfffffffe,unaff_EBX);
  }
  while (((uVar1 = DAT_00c2b990, (DAT_00c2b990 & 1) == 0 && (DAT_00c2b990 != unaff_EBX)) &&
         (DAT_00c2b990 != unaff_EBX))) {
    CGxString_destroy();
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxString___0085f56c,0xfffffffe,unaff_EBX);
  }
  TEXTLINETEXTURE_ReleasePool();
  CGxDevice_ReleaseC2b9d8AndC2b9d4();
  if (DAT_00c2b9a8 != unaff_EBX) {
    FT_Library_DoneRenderersAndFree();
  }
  DAT_00c2b9a8 = unaff_EBX;
  DAT_00c2b9b0 = (char)unaff_EBX;
  return;
}

