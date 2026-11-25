
void __fastcall CGxDeviceOpenGl_DestroyHwnd(undefined4 *param_1)

{
  DestroyWindow((HWND)*param_1);
  *param_1 = 0;
  return;
}

