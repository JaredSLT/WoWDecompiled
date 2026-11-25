
void __fastcall CHARCODEDESC_ReleaseGlyphCache(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x198);
  iVar2 = 8;
  do {
    uVar4 = 0;
    if (puVar3[-3] != 0) {
      CGxDevice_VtableBcIfPtr();
    }
    puVar3[-3] = 0;
    TEXTURECACHEROW_FreeRows();
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x24) = 0;
  while ((uVar1 = *(uint *)(param_1 + 0x20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CHARCODEDESC_NodeAtOffset(uVar1);
    CHARCODEDESC_UnlinkNode();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + *(int *)(param_1 + 0x30) + 8), (uVar1 & 1) == 0 &&
             (uVar1 != 0))) {
        (*(code *)**(undefined4 **)(param_1 + 0x14))(uVar1);
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar4 < *(uint *)(param_1 + 0x2c));
  }
  while( true ) {
    uVar4 = *(uint *)(param_1 + 0x6c);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) break;
    thunk_GxuFontMisc_FreeGlyphBitmap();
    CHARCODEDESC_UnlinkNode();
    CHARCODEDESC_UnlinkNode();
    CHARCODEDESC_UnlinkGlyphCacheLinks();
    SMem3_FreeLockedAlways1(uVar4,s___AUCHARCODEDESC___0085f674,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  while ((uVar4 = *(uint *)(param_1 + 0x48), (uVar4 & 1) == 0 && (uVar4 != 0))) {
    KERNNODE_NodeFromOffset(uVar4);
    KERNNODE_UnlinkNode();
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(*(int *)(param_1 + 0x58) + iVar2 + 8), (uVar1 & 1) == 0 &&
             (uVar1 != 0))) {
        (*(code *)**(undefined4 **)(param_1 + 0x3c))(uVar1);
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar4 < *(uint *)(param_1 + 0x54));
  }
  return;
}

