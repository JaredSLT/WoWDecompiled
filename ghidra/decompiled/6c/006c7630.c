
void PlayerNames_ReleaseDesc(void)

{
  if (DAT_00ce8738 != 0) {
    CGxFont_Release();
  }
  DAT_00ce8738 = 0;
  BATCHEDRENDERFONTDESC_ReleaseToFreeList();
  DAT_00ce8734 = 0;
  CDataAllocator_FreeChunks(s___AVPLAYERNAMEDESC___0086c6e0,0xfffffffe,1);
  CONSOLECOMMAND_UnlinkFreeByName();
  if (DAT_00ce878c != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    DAT_00ce878c = 0;
  }
  return;
}

