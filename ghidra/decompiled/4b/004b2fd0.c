
void __fastcall SpellBook_QsortListsThenSignal(int param_1,int param_2)

{
  if (param_1 != 0) {
    CRT_qsort(DAT_00b71160,DAT_00b71170,4,SkillLine_CmpLocaleName);
    CRT_qsort(&DAT_00b700f0,DAT_00b7116c,4,SpellBook_CmpTabNameThenRank);
  }
  if (param_2 != 0) {
    CRT_qsort(&DAT_00b6f098,DAT_00b71174,4,SpellBook_CmpTabNameThenRank);
  }
  FrameScript_SignalEvent();
  return;
}

