
void __fastcall OsGui_ClearThreeFieldsSetWndProc(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffffc,DlgCtrl_NotifySelSpanOnInputThenWndProc);
  return;
}

