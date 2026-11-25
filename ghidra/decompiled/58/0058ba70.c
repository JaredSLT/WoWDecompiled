
/* re-device.md: named as code in this sentence */

undefined4 CGxDeviceD3d_New(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x3c04,s_E__build_buildWoW_ENGINE_Source__0085a860,0x8d,0);
  if (iVar1 != 0) {
    uVar2 = CGxDeviceD3d_Construct();
    return uVar2;
  }
  return 0;
}

