
void FT_Stream_SeekThenEnterFrame(void)

{
  int iVar1;
  
  iVar1 = FT_Stream_Seek();
  if (iVar1 == 0) {
    FT_Stream_EnterFrame();
  }
  return;
}

