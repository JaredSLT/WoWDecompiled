
void __fastcall CGxBuf_PushTwoIfPlus400(int param_1)

{
  if (*(int *)(param_1 + 0x400) != 0) {
    CGxBuf_PushTwoDwordsIfEpoch();
    return;
  }
  return;
}

