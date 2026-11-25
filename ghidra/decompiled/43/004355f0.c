
void __fastcall OsGui_SetRange100000AndWndProc(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 100000;
  *(undefined4 *)(param_1 + 0x30) = 0xfffe7960;
  (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffffc,OsGui_ScrollDragWndProc_ClassProc);
  return;
}

