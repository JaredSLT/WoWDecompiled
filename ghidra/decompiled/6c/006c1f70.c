
void __thiscall CMap_FreeLightsOutsideRect(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x274);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar1 = *(int *)(uVar2 + 4);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x26c) + 4 + uVar2);
    if ((((*(int *)(iVar1 + 0x8c) < DAT_00c63278) || (DAT_00c63280 < *(int *)(iVar1 + 0x8c))) ||
        (*(int *)(iVar1 + 0x90) < DAT_00c63274)) || (DAT_00c6327c < *(int *)(iVar1 + 0x90))) {
      *(undefined4 *)(param_1 + 0x278 + *(int *)(iVar1 + 0xb4) * 4) = 0;
      CMapLight_UnlinkDecShortAndFree();
      CMapChunk_ReleaseLayersThenUnlink10();
    }
    else if (param_2 != 0) {
      CGxBuf_PushQuadsAndDepthBuckets();
    }
  }
  return;
}

