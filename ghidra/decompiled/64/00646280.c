
void SMem3_InitOnceIfC5209cClear(void)

{
  if (DAT_00c5209c == 0) {
    SFile_OutputDebugStringA(s_SMemInitialize___00865b1c);
    SMem3_InitLockedHeap();
    DAT_00c5209c = 1;
  }
  return;
}

