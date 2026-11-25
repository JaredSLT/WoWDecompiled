
undefined4 CGxDeviceD3d_CreatePoolBuf(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = CGxDeviceD3d_CreateVertexBuffer(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  else if (*(int *)(param_1 + 8) == 1) {
    uVar1 = CGxDeviceD3d_CreateIndexBuffer(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return 1;
  }
  return 1;
}

