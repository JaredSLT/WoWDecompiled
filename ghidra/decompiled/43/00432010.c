
void __thiscall DlgCtrl_ListSetSelIfBit10000(int param_1,LPARAM param_2,WPARAM param_3)

{
  if ((*(uint *)(param_1 + 4) & 0x10000) == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x185,param_3,param_2);
  return;
}

