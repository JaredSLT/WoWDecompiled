
void __fastcall CGxBuf_PushCaffbcIfFieldC(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    CGxBuf_PushTwoIfMatchCaffbc();
    return;
  }
  return;
}

