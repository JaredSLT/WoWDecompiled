
void __fastcall Outline_ReleaseBuffersThenFree(int param_1)

{
  if (param_1 != 0) {
    Outline_ReleaseBuffers();
    FT_Mem_FreeAndClear();
  }
  return;
}

