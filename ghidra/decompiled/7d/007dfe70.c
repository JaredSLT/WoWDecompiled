
void __fastcall FT_Stream_ReleaseFrameIf14Clear(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    FT_Stream_ReleaseFrame();
    return;
  }
  return;
}

