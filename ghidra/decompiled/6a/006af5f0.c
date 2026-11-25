
void __thiscall CMapObj_PushLayerCopyFieldsMaybeFirstTex_2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x168) = param_2;
  CMapChunk_FixSectionPtrs(param_3);
  iVar1 = *(int *)(param_1 + 0xf08);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 0x70);
  *(int *)(param_1 + 0xf0c) = iVar1 + 0x40;
  *(int *)(param_1 + 0xf10) = iVar1 + 0x50;
  ChunkBounds_MinMaxCenterRadius();
  CMapChunk_ScaleVertexRgb();
  ChunkLiquid_AllocOrUnlinkFourSlots(param_3);
  ChunkDoodad_FillAndLink110(param_3);
  LinkQuadSlots_c4_c8_cc_d0_ByIndices_7c_80();
  pbVar2 = *(byte **)(param_1 + 0xf08);
  uVar5 = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  if ((*pbVar2 & 2) != 0) {
    *(undefined2 *)(param_1 + 0xc) = 0x40;
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  iVar1 = *(int *)(uVar3 + 8);
  SpawnDoodadsDcAndWmosE8(iVar1,*(undefined4 *)(param_1 + 0xf28),*(undefined4 *)(pbVar2 + 0x10),
               *(undefined4 *)(pbVar2 + 0x38));
  iVar4 = *(int *)(param_1 + 0xf20);
  if (*(int *)(*(int *)(param_1 + 0xf08) + 0xc) != 0) {
    do {
      CMapObj_PushLayerCopyFieldsMaybeFirstTex(iVar1,iVar4,*(undefined4 *)(param_1 + 0xf24));
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < *(uint *)(*(int *)(param_1 + 0xf08) + 0xc));
  }
  if (((**(byte **)(param_1 + 0xf08) & 1) == 0) || (((byte)DAT_00c7b2a4 & 0x40) == 0)) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(*(byte **)(param_1 + 0xf08) + 0x30);
    CMapObj_Store144AndPopSecondTex(*(undefined4 *)(param_1 + 0xf1c));
  }
  if ((DAT_00c89f44 != '\0') || (DAT_00c9a31c != '\0')) {
    CMapObj_PopSecondTexAt13cAlways();
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  LinkQueryNodes100IfAabbOverlap();
  *(int *)(iVar1 + 0x278 + *(int *)(param_1 + 0xb4) * 4) = param_1;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  return;
}

