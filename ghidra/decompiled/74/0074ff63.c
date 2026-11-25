
void D3DXPSGP_FillSlotsIfIntelMmxSse(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CpuId_CheckGenuineIntel();
  if (iVar1 != 0) {
    iVar1 = CpuidVersionInfo_ReturnOneIfMmxSseSse2();
    if (iVar1 == 0) {
      iVar1 = CpuidVersionInfo_ReturnOneIfMmxAndSse();
      if (iVar1 != 0) {
        D3DXPSGP_FillSlotsThrough47(param_1);
      }
    }
    else {
      D3DXPSGP_FillSlotsThrough45(param_1);
    }
  }
  return;
}

