
LRESULT __thiscall DlgCtrl_ListGetSelIfBit10000(int param_1,WPARAM param_2)

{
  LRESULT LVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x10000) == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x187,param_2,0);
  return LVar1;
}

