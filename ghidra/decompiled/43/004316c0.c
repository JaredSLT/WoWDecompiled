
HBRUSH __thiscall DlgCtrl_CtlColorBtnFace(int param_1,HDC param_2)

{
  DWORD color;
  HBRUSH pHVar1;
  
  if (*(char *)(param_1 + 0x2f) == '\0') {
    return (HBRUSH)0x0;
  }
  SetTextColor(param_2,(uint)CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x2c),
                                               *(undefined1 *)(param_1 + 0x2d)),
                                      *(undefined1 *)(param_1 + 0x2e)));
  color = GetSysColor(0xf);
  SetBkColor(param_2,color);
  pHVar1 = GetSysColorBrush(0xf);
  return pHVar1;
}

