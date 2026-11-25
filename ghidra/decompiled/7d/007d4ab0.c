
void __fastcall sfnt_StoreFaceProcs(int param_1)

{
  *(code **)(param_1 + 0x1fc) = FT_Stream_SeekThenEnterFrame;
  *(code **)(param_1 + 0x200) = Cursor20_ReadBe16sInto20to30;
  *(code **)(param_1 + 0x204) = TT_LoadSimpleGlyphPointsOrErr16;
  *(code **)(param_1 + 0x208) = TT_LoadCompositeUntilFlag20;
  *(code **)(param_1 + 0x20c) = thunk_FT_Stream_ExitFrame;
  return;
}

