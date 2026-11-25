
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FillHandlerTableAtC0f600(void)

{
  _DAT_00c0f600 = CopyRows_Dword_WhenPitch_Times4;
  _DAT_00c0f604 = Code_558bec83_2;
  _DAT_00c0f608 = Code_558bec83_3;
  _DAT_00c0f610 = PackNibblesIntoUshort;
  _DAT_00c0f620 = PackNibblesIntoUshort_B;
  _DAT_00c0f630 = Code_558bec83;
  _DAT_00c0f7e0 = CopyRows_U16_WhenPitch_Times2;
  _DAT_00c0f6a0 = CopyRows_U16_WhenPitch_Times2;
  _DAT_00c0f740 = CopyRows_U16_WhenPitch_Times2;
  _DAT_00c0f880 = CopyBlock_Min4_Dwords_Shr3;
  _DAT_00c0f920 = CopyBlock_Min4_Dwords_Shr2;
  _DAT_00c0f9c0 = CopyBlock_Min4_Dwords_Shr2;
  _DAT_00c0f870 = Decode4x4Blocks_565Word_C0fa80_Cf78a8;
  _DAT_00c0f860 = Decode4x4Blocks_565Word_C0fb80_Cf7898;
  _DAT_00c0f840 = Decode4x4Blocks_565Dword_C0fac0_Cf7860;
  _DAT_00c0f8e0 = Decode4x4Blocks_PackShifted565_Via65c0;
  _DAT_00c0f8d0 = Decode4x4Blocks_Expand565To888_Via62f0;
  _DAT_00c0fa60 = CopyRows_U16_WhenPitch_Times2;
  return;
}

