
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldTextString_RebuildFromScale2c(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_c = GetField20OrError57();
  fVar2 = (float10)HTEXTFONT_DivByScaleY(*(undefined4 *)(param_1 + 0x2c));
  local_8 = (float)fVar2;
  local_1c = 0;
  local_18 = 0;
  HTEXTBLOCK_StoreDividedXY(DAT_00ce8804,DAT_00ce8808);
  uVar7 = 0;
  uVar6 = 0;
  pfVar4 = &local_10;
  fVar3 = local_8;
  uVar5 = local_1c;
  uVar1 = SStr_Len(param_1 + 0x3c);
  thunk_CGxFont_MeasureStringWidth(uVar1,fVar3,pfVar4,uVar5,uVar6,uVar7);
  fVar2 = (float10)CGxFont_SumGlyphAdvanceOrError57(local_8,local_10,&local_1c,0,0);
  local_14 = (float)fVar2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  CGxString_AllocSetupOrError57(local_8,&local_28,local_10,local_14,0,(undefined4 *)(param_1 + 0x28),2,0,0,
               param_1 + 0x20,0);
  CGxStringBatch_InsertFontDescIfBoth();
  local_14 = local_14 * _DAT_007ffa24;
  *(float *)(param_1 + 0xc) = local_10 * _DAT_007ffa24;
  *(float *)(param_1 + 0x10) = local_14;
  return;
}

