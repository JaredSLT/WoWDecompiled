
uint * __thiscall CGxFont_FindOrRasterizeCharDesc(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 local_48 [56];
  uint local_10;
  int *local_c;
  int local_8;
  
  if (*(uint *)(param_1 + 0x38) != 0xffffffff) {
    puVar7 = *(uint **)(*(int *)(param_1 + 0x30) + 8 + (*(uint *)(param_1 + 0x38) & param_2) * 0xc);
    if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
      puVar7 = (uint *)0x0;
    }
    while ((((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0))) {
      if (*puVar7 == param_2) {
        piVar6 = (int *)(*(int *)(param_1 + 100) + (int)puVar7);
        if (*(int *)(*(int *)(param_1 + 100) + (int)puVar7) != 0) {
          CHARCODEDESC_UnlinkNode();
        }
        *piVar6 = param_1 + 0x68;
        piVar6[1] = *(int *)(param_1 + 0x6c);
        puVar4 = (undefined4 *)CHARCODEDESC_DecodeNext(*(undefined4 *)(param_1 + 100));
        *puVar4 = piVar6;
        *(uint **)(param_1 + 0x6c) = puVar7;
        return puVar7;
      }
      iVar3 = CHARCODEDESC_NodeAtOffset(puVar7);
      puVar7 = *(uint **)(iVar3 + 4);
    }
  }
  puVar7 = (uint *)0x0;
  CHARCODEDESC_ZeroSpanFields();
  cVar2 = CGxFont_RasterizeGlyphFlags180(local_48,param_2);
  if (cVar2 == '\0') {
    thunk_GxuFontMisc_FreeGlyphBitmap();
    return (uint *)0x0;
  }
  uVar5 = 0;
  local_c = (int *)(param_1 + 0x18c);
  local_8 = 0;
  do {
    if (*local_c == 0) {
      if (uVar5 != 0xffffffff) {
        local_8 = param_1 + 0x18c + uVar5 * 0x18;
        CGxDevice_PackThenAllocTexB8(*(uint *)(param_1 + 0x180) & 4);
        TEXTURECACHEROW_ResizeFor256Div(param_1,*(undefined4 *)(param_1 + 0x178));
        puVar7 = (uint *)FontAtlasRow_InsertCellUntilHit(local_48);
        if (puVar7 != (uint *)0x0) goto LAB_005cad93;
      }
      break;
    }
    puVar7 = (uint *)FontAtlasRow_InsertCellUntilHit(local_48);
    if (puVar7 != (uint *)0x0) {
      local_8 = param_1 + 0x18c + uVar5 * 0x18;
      goto LAB_005cad93;
    }
    uVar5 = uVar5 + 1;
    local_c = local_c + 6;
  } while (uVar5 < 8);
  uVar1 = *(uint *)(**(int **)(param_1 + 0x68) + 4);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    uVar5 = *(uint *)(uVar1 + 0x28);
    local_c = *(int **)(uVar1 + 0x2c);
    local_8 = param_1 + 0x18c + uVar5 * 0x18;
    CHARCODEDESC_FreeSpanAndStoreMax(uVar1);
    LinkWalk_MarkBitHitOnChain10(uVar5);
    puVar7 = (uint *)FontAtlasRow_InsertCell(local_48,local_c,*(undefined4 *)(param_1 + 0x178));
    if (puVar7 == (uint *)0x0) goto LAB_005cae70;
    puVar7[0xb] = (uint)local_c;
LAB_005cad93:
    puVar7[10] = uVar5;
  }
  if (puVar7 != (uint *)0x0) {
    if (*(int *)(param_1 + 0x38) == -1) {
      *(undefined4 *)(param_1 + 0x38) = 3;
      CHARCODEDESC_ResizeBucketCount(4);
      local_10 = 0;
      local_c = (int *)0x0;
      do {
        A8ccBucket_RetargetBase(4);
        local_10 = local_10 + 1;
        local_c = local_c + 3;
      } while (local_10 <= *(uint *)(param_1 + 0x38));
    }
    local_10 = *(uint *)(param_1 + 0x38) & param_2;
    CHARCODEDESC_RehashIfChainOver13(local_10);
    FontAtlasRow_RelinkByOffset(puVar7,2,0);
    FontAtlasRow_RelinkByOffset(puVar7,2,0);
    *puVar7 = param_2;
    *(undefined1 *)(puVar7 + 5) = param_2._3_1_;
    piVar6 = (int *)(*(int *)(param_1 + 100) + (int)puVar7);
    if (*(int *)(*(int *)(param_1 + 100) + (int)puVar7) != 0) {
      CHARCODEDESC_UnlinkNode();
    }
    *piVar6 = param_1 + 0x68;
    piVar6[1] = *(int *)(param_1 + 0x6c);
    puVar4 = (undefined4 *)CHARCODEDESC_DecodeNext(*(undefined4 *)(param_1 + 100));
    *puVar4 = piVar6;
    *(uint **)(param_1 + 0x6c) = puVar7;
    if (local_8 != 0) {
      *(undefined1 *)(local_8 + 8) = 1;
    }
  }
LAB_005cae70:
  thunk_GxuFontMisc_FreeGlyphBitmap();
  return puVar7;
}

