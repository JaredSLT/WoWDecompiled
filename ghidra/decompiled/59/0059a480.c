
void CGxPool_ReleaseStore10CreateBuf(int param_1,undefined4 param_2)

{
  CGxPool_ReleaseAndClearFlag(param_1);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  CGxDeviceD3d_CreatePoolBuf(param_1);
  return;
}

