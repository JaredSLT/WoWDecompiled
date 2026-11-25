
void GrowList_DeleteCsAndFreeChain(void)

{
  Import_DeleteCriticalSection_8();
  CDataAllocator_FreeChunks(0,0,1);
  return;
}

