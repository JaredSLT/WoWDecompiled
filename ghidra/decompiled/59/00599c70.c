
void __fastcall CGxDeviceD3d_UnregisterWindowClass(ushort *param_1)

{
  HMODULE hInstance;
  
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  UnregisterClassA((LPCSTR)(uint)*param_1,hInstance);
  *param_1 = 0;
  return;
}

