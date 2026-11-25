
void __fastcall CEffect_ClearB8CopyStreamsIf11c(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,*(undefined4 *)(param_1 + 0x1b0),0xc,*(undefined4 *)(param_1 + 0x1c0),4,0,0,
                 *(undefined4 *)(param_1 + 0x130),8,*(undefined4 *)(param_1 + 0x140),8);
    CGxDevice_StoreEd28Ed30ThenResize(*(undefined4 *)(param_1 + 0x1d0));
    CEffect_FillCch65IfEd2c();
    return;
  }
  return;
}

