
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleLine_TickBlinkThenDrawC4eadc(undefined4 param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if (_DAT_00864548 < _DAT_007ff9d8) {
    _DAT_00c4e6f4 = _DAT_00c4e6f4 + param_2;
    fVar4 = _DAT_0080679c;
    if (DAT_00c4e6f8 != 0) {
      fVar4 = _DAT_007ffd78;
    }
    if (fVar4 <= _DAT_00c4e6f4) {
      DAT_00c4e6f8 = (uint)(DAT_00c4e6f8 == 0);
      _DAT_00c4e6f4 = 0.0;
    }
    uVar1 = CONSOLELINE_GetOrCreate();
    local_10 = _DAT_00864544;
    local_8 = 0;
    local_c = DAT_0086455c * _DAT_008012cc + _DAT_00864548;
    BATCHEDRENDERFONTDESC_UnlinkThenFreeBuckets();
    if (DAT_00c4eaac != 0) {
      CGxFont_SetTextPosOrSErr57();
      CGxStringBatch_InsertFontDescIfBoth();
    }
    iVar3 = *(int *)(uVar1 + 0x14);
    if (iVar3 != 0) {
      local_1c = local_10;
      local_18 = local_c;
      local_14 = local_8;
      uVar6 = 0;
      puVar5 = &local_1c;
      fVar4 = DAT_0086455c;
      uVar7 = DAT_00c4ec50;
      uVar8 = DAT_00864574;
      GetField20OrError57(iVar3,DAT_0086455c,puVar5,0,DAT_00c4ec50,DAT_00864574);
      thunk_CGxFont_MeasureStringWidth(iVar3,fVar4,puVar5,uVar6,uVar7,uVar8);
      ConsoleQuad_SubmitParamStreamC4eadc();
    }
    local_c = DAT_0086455c + local_c;
    uVar2 = DAT_00c4e9b4;
    while ((((uVar2 & 1) == 0 && (uVar2 != 0)) && (local_c < _DAT_007ff9d8))) {
      if ((*(int *)(uVar2 + 0x20) != 0) && (uVar2 != uVar1)) {
        CGxFont_SetTextPosOrSErr57();
        CGxStringBatch_InsertFontDescIfBoth();
        local_c = DAT_0086455c + local_c;
      }
      uVar2 = *(uint *)(uVar2 + 4);
    }
    thunk_CGxFont_DrawQueuedBatches();
  }
  return;
}

