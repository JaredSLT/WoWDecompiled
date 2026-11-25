
void __fastcall CSimpleEditBox_AnchorHighlightTextures(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x3d4);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x3cc) == 0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
    }
    else {
      CSimpleEditBox_AnchorSpanTexture(iVar2,*(undefined4 *)(param_1 + 0x3d8),*(undefined4 *)(param_1 + 0x3dc));
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x35c);
  iVar2 = WalkField380WhileValueAtMostKey(uVar1);
  iVar3 = WalkField380WhileValueAtMostKey(*(undefined4 *)(param_1 + 0x360));
  if (iVar3 == iVar2) {
    CSimpleEditBox_AnchorSpanTexture(*(undefined4 *)(param_1 + 0x350),uVar1,*(undefined4 *)(param_1 + 0x360));
    *(undefined4 *)(*(int *)(param_1 + 0x354) + 0xc4) = 0;
    CScriptRegion_UnlinkIfFieldC8();
    *(undefined4 *)(*(int *)(param_1 + 0x358) + 0xc4) = 0;
    CScriptRegion_UnlinkIfFieldC8();
    return;
  }
  CSimpleEditBox_AnchorSpanTexture(*(undefined4 *)(param_1 + 0x350),uVar1,
               *(undefined4 *)(*(int *)(param_1 + 0x380) + 4 + iVar2 * 4));
  if (iVar3 - iVar2 == 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x354) + 0xc4) = 0;
    CScriptRegion_UnlinkIfFieldC8();
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x354) + 0xc4) = 1;
    CScriptRegion_LinkIfC4AndParentD4();
  }
  CSimpleEditBox_AnchorSpanTexture(*(undefined4 *)(param_1 + 0x358),
               *(undefined4 *)(*(int *)(param_1 + 0x380) + iVar3 * 4),
               *(undefined4 *)(param_1 + 0x360));
  return;
}

