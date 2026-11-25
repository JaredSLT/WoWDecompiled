
undefined4 SMem_DestroyIfFlag_c5209c(void)

{
  if (DAT_00c5209c != 0) {
    SFile_OutputDebugStringA(s_SMemDestroy___00865b30);
    Clear424_Free32Heap_Release128_DeleteCs42c();
    DAT_00c5209c = 0;
  }
  return 1;
}

