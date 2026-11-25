
void __fastcall CGxFont_DtorDrainTexRowsAndHashes(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  CGxFont_Release70AndGlyphCache();
  piVar3 = param_1 + 0x93;
  iVar5 = 8;
  piVar4 = param_1 + 0x96;
  do {
    piVar1 = piVar3 + -6;
    piVar3 = piVar3 + -6;
    if (*piVar1 != 0) {
      CGxDevice_VtableBcIfPtr();
    }
    *piVar3 = 0;
    TEXTURECACHEROW_DeletingDtor(0);
    piVar4[-6] = 0;
    piVar4[-5] = 0;
    piVar4[-4] = 0;
    TEXTURECACHEROW_FreeRows();
    iVar5 = iVar5 + -1;
    piVar4 = piVar4 + -6;
  } while (iVar5 != 0);
  while ((uVar2 = param_1[0x1b], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CHARCODEDESC_NodeAtOffset(uVar2);
    CHARCODEDESC_UnlinkNode();
  }
  CHARCODEDESC_UnlinkNode();
  param_1[0xf] = (int)&PTR_FUN_0080a8bc;
  KERNNODE_UnlinkHeadThenBuckets(1);
  TSExplicitList_KERNNODE_FreeBuckets();
  piVar4 = param_1 + 0x11;
  while ((uVar2 = param_1[0x12], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    KERNNODE_NodeFromOffset(uVar2);
    KERNNODE_UnlinkNode();
  }
  if (*piVar4 != 0) {
    piVar3 = (int *)KERNNODE_PrevFromLink(0xffffffff);
    *piVar3 = *piVar4;
    *(int *)(*piVar4 + 4) = param_1[0x12];
    *piVar4 = 0;
    param_1[0x12] = 0;
  }
  param_1[5] = (int)&PTR_FUN_0080a8cc;
  CHARCODEDESC_UnlinkHeadThenBuckets(1);
  TSExplicitList_CHARCODEDESC_FreeBuckets();
  while ((uVar2 = param_1[8], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CHARCODEDESC_NodeAtOffset(uVar2);
    CHARCODEDESC_UnlinkNode();
  }
  CHARCODEDESC_UnlinkNode();
  piVar4 = param_1 + 3;
  while ((uVar2 = param_1[4], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    A8ccBucket_NodeOrSentinel(uVar2);
    FontDesc_UnlinkPair();
  }
  if (*piVar4 != 0) {
    piVar3 = (int *)CGxString_DecodePoolNext(0xffffffff);
    *piVar3 = *piVar4;
    *(int *)(*piVar4 + 4) = param_1[4];
    *piVar4 = 0;
    param_1[4] = 0;
  }
  A8ccBucket_ClearLink();
  if (*param_1 != 0) {
    piVar4 = (int *)CGxFont_DecodeFontDescNext(0xffffffff);
    *piVar4 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

