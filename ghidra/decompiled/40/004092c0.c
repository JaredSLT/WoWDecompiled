
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxString_FadeTenSlotsThenFreeBatch(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 uStack_14;
  int local_10;
  float local_c;
  uint local_8;
  
  if (DAT_008838f6 == '\0') {
    local_10 = thunk_ServerLink_TruncTickOrTsc();
    local_8 = 0;
    do {
      uVar3 = (DAT_00883908 + local_8) % 10;
      local_18 = local_8 + 0xc;
      uStack_14 = 0;
      bVar1 = false;
      local_1c = 0;
      iVar4 = uVar3 * 0x10c;
      local_24 = *param_1;
      local_c = (float)local_18 * _DAT_007ffe5c;
      local_20 = (float)param_1[3] - local_c;
      if ((&DAT_00882e2c)[iVar4] != '\0') {
        if ((&DAT_00882f2c)[uVar3 * 0x43] != 0) {
          FontGlyph_UnlinkNodeThenRelinkClear();
        }
        CGxString_AllocSetupOrError57(0,&local_24,0x3f800000,DAT_00883904,0,&DAT_00882f2c + uVar3 * 0x43,1,0,0xf44,
                     &DAT_00882f30 + uVar3 * 0x43,0xbee66666);
        bVar1 = true;
        (&DAT_00882e2c)[iVar4] = 0;
      }
      if ((&DAT_00882f2c)[uVar3 * 0x43] != 0) {
        uVar2 = local_10 - (&DAT_00882e28)[uVar3 * 0x43];
        if (uVar2 < 0x32c9) {
          if (10000 < uVar2) {
            *(char *)((int)&DAT_00882f30 + iVar4 + 3) = (char)((13000 - uVar2) / 0xc);
            FontGlyph_SetColorOrError57();
          }
          if ((DAT_008838f7 != '\0') && (!bVar1)) {
            CGxFont_SetTextPosOrSErr57();
          }
          CGxStringBatch_InsertFontDescIfBoth();
        }
        else {
          FontGlyph_UnlinkNodeThenRelinkClear();
          (&DAT_00882f2c)[uVar3 * 0x43] = 0;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 10);
    thunk_CGxFont_DrawQueuedBatches();
    BATCHEDRENDERFONTDESC_UnlinkThenFreeBuckets();
    DAT_008838f7 = '\0';
  }
  return;
}

