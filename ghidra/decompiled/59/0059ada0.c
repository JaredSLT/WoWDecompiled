
void __fastcall CGxDeviceD3d_ReleaseQueryChain2860(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x2860);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    while (uVar1 != 0) {
      CGxDeviceD3d_ReleaseComPtr(uVar1);
      uVar1 = *(uint *)(uVar1 + 0xc);
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
    }
  }
  return;
}

