
void __thiscall CGxDeviceOpenGl_BindOrClearStageTex(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < (uint)param_1[0x8f]) {
    if (param_3 == 0) {
      (**(code **)(*(int *)param_1[0xe2a] + 0x104))((int *)param_1[0xe2a],param_2,0);
      if (*(char *)(param_2 + 0x3bfc + (int)param_1) != '\0') {
        *(undefined1 *)(param_2 + 0x3bfc + (int)param_1) = 0;
        GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x42,1);
        GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x4a,1);
      }
    }
    else {
      CGxDevice_AddMipSizeIfFmtChanged(param_3);
      (**(code **)*param_1)(param_3);
      (**(code **)(*(int *)param_1[0xe2a] + 0x104))
                ((int *)param_1[0xe2a],param_2,*(undefined4 *)(param_3 + 0x48));
      uVar2 = *(uint *)(param_3 + 0x3c) & 7;
      iVar1 = uVar2 * 0xc;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 10,*(undefined4 *)(&DAT_0085c7d8 + uVar2 * 0xc));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 2,*(undefined4 *)(&DAT_0085c7dc + iVar1));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x12,*(undefined4 *)(&DAT_0085c7e0 + iVar1));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x1a,
                   *(undefined4 *)(&DAT_0080a254 + (*(uint *)(param_3 + 0x3c) >> 3 & 1) * 4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x22,
                   *(undefined4 *)(&DAT_0080a254 + (*(uint *)(param_3 + 0x3c) >> 4 & 1) * 4));
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x32,*(uint *)(param_3 + 0x3c) >> 9 & 0x1f);
      if (*(char *)(param_2 + 0x3bfc + (int)param_1) == '\0') {
        *(undefined1 *)(param_2 + 0x3bfc + (int)param_1) = 1;
        GfxObj_ApplyPairStatesIfByte3bfc(param_2,*(undefined4 *)(param_1[0xa09] + (param_2 * 3 + 0x5d) * 8));
        *(undefined4 *)(param_1[0xa09] + 0x2fc + param_2 * 0x18) = 0;
        return;
      }
    }
  }
  return;
}

