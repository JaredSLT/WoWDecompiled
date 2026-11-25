
LRESULT WNDREC_WndProcOrDefWindowProc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  int iVar1;
  LRESULT LVar2;
  LRESULT local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = WNDREC_DispatchMessage(param_1,param_2,param_3,param_4,&local_8,&local_c);
  if ((iVar1 != 0) && (local_8 != 0)) {
    return local_c;
  }
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}

