
void CGxDeviceOpenGl_RegisterWindowClass(void)

{
  HMODULE hInst;
  int iVar1;
  WNDCLASSEXA *pWVar2;
  WNDCLASSEXA local_34;
  
  hInst = GetModuleHandleA((LPCSTR)0x0);
  pWVar2 = &local_34;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    pWVar2->cbSize = 0;
    pWVar2 = (WNDCLASSEXA *)&pWVar2->style;
  }
  local_34.cbSize = 0x30;
  local_34.style = 0x20;
  local_34.lpfnWndProc = CGxDevice_WindowProc_SizeAndFocus;
  local_34.lpszClassName = "GxWindowClassOpenGl";
  local_34.hInstance = hInst;
  local_34.hIcon = LoadImageA(hInst,s_BlizzardIcon_ico_0085aa54,1,0,0,0x40);
  local_34.hCursor = LoadCursorA(hInst,s_BlizzardCursor_cur_0085aa40);
  if (local_34.hCursor == (HCURSOR)0x0) {
    local_34.hCursor = LoadCursorA(hInst,(LPCSTR)0x7f00);
  }
  RegisterClassExA(&local_34);
  return;
}

