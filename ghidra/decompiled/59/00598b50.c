
bool __thiscall CGxDeviceD3d_CreateWowWindow(LPVOID param_1,DWORD param_2)

{
  int iVar1;
  int iVar2;
  HMONITOR hMonitor;
  BOOL BVar3;
  HWND hWnd;
  DWORD dwStyle;
  int nHeight;
  tagMONITORINFO local_44;
  tagRECT local_1c;
  HMODULE local_c;
  LPVOID local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  local_c = GetModuleHandleA((LPCSTR)0x0);
  if (*(char *)(param_2 + 7) == '\0') {
    param_2 = 0x86080000;
    dwStyle = param_2;
  }
  else {
    dwStyle = (-(uint)(*(char *)(param_2 + 9) != '\0') & 0x89310000) + 0x6cf0000;
    if ((*(int *)(param_2 + 0x10) != 0) && (*(int *)(param_2 + 0x14) != 0)) {
      local_1c.left = 0;
      local_1c.top = 0;
      local_1c.right = *(int *)(param_2 + 0x10);
      local_1c.bottom = *(int *)(param_2 + 0x14);
      AdjustWindowRectEx(&local_1c,dwStyle,0,0);
      *(LONG *)(param_2 + 0x10) = local_1c.right - local_1c.left;
      *(LONG *)(param_2 + 0x14) = local_1c.bottom - local_1c.top;
    }
  }
  param_2 = dwStyle;
  if (*(char *)(iVar1 + 7) != '\0') {
    if (*(char *)(iVar1 + 9) == '\0') {
      if (*(char *)(iVar1 + 7) != '\0') {
        local_1c.top = 1;
        local_1c.bottom = 1;
        local_1c.left = 0;
        local_1c.right = 0;
        hMonitor = MonitorFromRect(&local_1c,2);
        local_44.cbSize = 0x28;
        BVar3 = GetMonitorInfoA(hMonitor,&local_44);
        if (BVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x30) = 0;
          *(undefined4 *)(iVar1 + 0x34) = 0;
        }
        else {
          *(LONG *)(iVar1 + 0x30) = local_44.rcWork.left;
          *(LONG *)(iVar1 + 0x34) = local_44.rcWork.top;
        }
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      iVar2 = GetSystemMetrics(0);
      *(int *)(iVar1 + 0x10) = iVar2;
      iVar2 = GetSystemMetrics(1);
      *(int *)(iVar1 + 0x14) = iVar2;
      param_1 = local_8;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x10);
  nHeight = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    iVar2 = -0x80000000;
  }
  if (nHeight == 0) {
    nHeight = -0x80000000;
  }
  hWnd = CreateWindowExA(0x40000,"GxWindowClassD3d",s_World_of_Warcraft_0082e42c,param_2,
                         *(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34),iVar2,nHeight,(HWND)0x0,
                         (HMENU)0x0,local_c,param_1);
  *(HWND *)((int)param_1 + 0x3894) = hWnd;
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,1);
  }
  return *(int *)((int)param_1 + 0x3894) != 0;
}

