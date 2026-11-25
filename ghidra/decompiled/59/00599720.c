
void __fastcall CGxDeviceD3d_ReleaseDeviceAndTexCache(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x10))();
  CGxDeviceD3d_ReleaseRtAndQueries(1);
  GfxObj_Release13At39f0AndZero39e4();
  piVar1 = (int *)param_1[0xe96];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0xe96] = 0;
  }
  if (param_1[0xe9a] != 0) {
    CGxTexCache_LinkByMipSize();
    param_1[0xe9a] = 0;
  }
  piVar1 = (int *)param_1[0xe2a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0xe2a] = 0;
  }
  return;
}

