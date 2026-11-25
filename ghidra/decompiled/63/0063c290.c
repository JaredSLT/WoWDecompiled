
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleClient_MeasureSelectionSpans(void)

{
  undefined4 uVar1;
  float local_c;
  float local_8;
  
  GetField20OrError57();
  uVar1 = SStr_Len(&DAT_00c4eb00);
  if (DAT_00c4ec44 <= DAT_00c4ec40) {
    local_8 = DAT_00c4ec44;
  }
  else {
    local_8 = DAT_00c4ec40;
  }
  if (DAT_00c4ec40 <= DAT_00c4ec44) {
    local_c = DAT_00c4ec44;
  }
  else {
    local_c = DAT_00c4ec40;
  }
  if (local_8 < DAT_007ffd74) {
    local_8 = 0.0;
  }
  if (_DAT_007ff9d8 < local_c) {
    local_c = 1.0;
  }
  DAT_00c4ec48 = CGxFont_GlyphsFittingWidth_2(DAT_0086455c,local_8,uVar1,&DAT_00864564,0,DAT_00c4ec50,DAT_00864574);
  if (DAT_00c4ec48 != 0) {
    DAT_00c4ec48 = DAT_00c4ec48 + -1;
  }
  if (_DAT_00864564 < (float)_DAT_0080e180) {
    _DAT_00864564 = 0.0;
  }
  DAT_00c4ec4c = CGxFont_GlyphsFittingWidth_2(DAT_0086455c,local_c,uVar1,&DAT_0086456c,0,DAT_00c4ec50,DAT_00864574);
  return;
}

