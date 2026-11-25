
void __thiscall DlgCtrl_ListSetCurSelUnlessBit10000(int param_1,WPARAM param_2)

{
  if ((*(uint *)(param_1 + 4) & 0x10000) != 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x186,param_2,0);
  return;
}

