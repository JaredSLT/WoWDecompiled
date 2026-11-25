
void CChunkLayer_ClearTexThenUnlink(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    CGxTex_AppendPtr_PreCall();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  CChunkLayer_UnlinkTwicePrependGlobal();
  return;
}

