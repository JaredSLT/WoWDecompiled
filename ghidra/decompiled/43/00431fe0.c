
LRESULT __fastcall DlgCtrl_ListGetCurSelUnlessBit10000(int param_1)

{
  LRESULT LVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x10000) != 0) {
    SErr_SetCachedError(0x57);
    return -1;
  }
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x188,0,0);
  return LVar1;
}

