
int D3DXPSGP_ApplyDisablePSGP(int param_1)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int local_8;
  
  D3DX_WarnIfZeroNewNotUnique();
  if (param_1 == 0) {
    DAT_0087674c = 0xffff;
    ppuVar4 = &PTR_FUN_00876620;
    ppuVar5 = &PTR_FUN_008764f8;
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
  }
  else if (DAT_0087674c == 0xffff) {
    DAT_0087674c = 0;
    ppuVar4 = &PTR_FUN_00876620;
    ppuVar5 = &PTR_FUN_008764f8;
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
    D3DXPSGP_FillSlots0To7And23(&PTR_FUN_008764f8);
    iVar3 = RegQueryDirect3DValueType(4,"DisablePSGP",&param_1,4);
    if (iVar3 == 0) {
      param_1 = 0;
    }
    iVar3 = RegQueryDirect3DValueType(4,"DisableD3DXPSGP",&local_8,4);
    if (iVar3 != 0) {
      param_1 = local_8;
    }
    if (param_1 != 1) {
      if ((param_1 == 2) || (BVar1 = IsProcessorFeaturePresent(7), BVar1 == 0)) {
        uVar2 = Cpuid_GenuineIntel_SseFeatureBits();
        if ((uVar2 & 8) == 0) {
          BVar1 = IsProcessorFeaturePresent(6);
          if (BVar1 != 0) {
            D3DXPSGP_FillSlotsThrough47(&PTR_FUN_008764f8);
            DAT_0087674c = 3;
          }
        }
        else {
          D3DXPSGP_FillSlotsThrough45(&PTR_FUN_008764f8);
          DAT_0087674c = 2;
        }
      }
      else {
        Cpuid_InstallAuthenticAMDProcs(&PTR_FUN_008764f8);
        DAT_0087674c = 1;
      }
    }
  }
  return DAT_0087674c;
}

