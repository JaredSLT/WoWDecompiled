
void __fastcall OsGui_SbmStoreRange100_Redraw(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 100;
  Sbm_StorePageMask2ThenRange(1);
  Sbm_SetRangeRedrawAndScrollInfo();
  return;
}

