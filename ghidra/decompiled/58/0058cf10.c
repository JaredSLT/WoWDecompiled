
void __fastcall CGxDeviceOpenGl_CreateWoWWindow(undefined4 param_1,int param_2)

{
  int iVar1;
  HMONITOR hMonitor;
  BOOL BVar2;
  int nHeight;
  tagMONITORINFO local_48;
  tagRECT local_20;
  HMODULE local_10;
  LPVOID local_c;
  DWORD local_8;
  
  local_10 = GetModuleHandleA((LPCSTR)0x0);
  if (*(char *)(param_2 + 7) == '\0') {
    local_8 = 0x87000000;
  }
  else {
    local_8 = (-(uint)(*(char *)(param_2 + 9) != '\0') & 0x89310000) + 0x6cf0000;
    if ((*(int *)(param_2 + 0x10) != 0) && (*(int *)(param_2 + 0x14) != 0)) {
      local_20.left = 0;
      local_20.top = 0;
      local_20.right = *(int *)(param_2 + 0x10);
      local_20.bottom = *(int *)(param_2 + 0x14);
      AdjustWindowRectEx(&local_20,local_8,0,0);
      *(LONG *)(param_2 + 0x10) = local_20.right - local_20.left;
      *(LONG *)(param_2 + 0x14) = local_20.bottom - local_20.top;
    }
  }
  if (*(char *)(param_2 + 7) != '\0') {
    if (*(char *)(param_2 + 9) == '\0') {
      if (*(char *)(param_2 + 7) != '\0') {
        local_20.top = 1;
        local_20.bottom = 1;
        local_20.left = 0;
        local_20.right = 0;
        hMonitor = MonitorFromRect(&local_20,2);
        local_48.cbSize = 0x28;
        BVar2 = GetMonitorInfoA(hMonitor,&local_48);
        if (BVar2 == 0) {
          *(undefined4 *)(param_2 + 0x30) = 0;
          *(undefined4 *)(param_2 + 0x34) = 0;
        }
        else {
          *(LONG *)(param_2 + 0x30) = local_48.rcWork.left;
          *(LONG *)(param_2 + 0x34) = local_48.rcWork.top;
        }
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x34) = 0;
      iVar1 = GetSystemMetrics(0);
      *(int *)(param_2 + 0x10) = iVar1;
      iVar1 = GetSystemMetrics(1);
      *(int *)(param_2 + 0x14) = iVar1;
    }
  }
  iVar1 = *(int *)(param_2 + 0x10);
  nHeight = *(int *)(param_2 + 0x14);
  if (iVar1 == 0) {
    iVar1 = -0x80000000;
  }
  if (nHeight == 0) {
    nHeight = -0x80000000;
  }
  CreateWindowExA(0x40000,"GxWindowClassOpenGl",s_World_of_Warcraft_0082e42c,local_8,
                  *(int *)(param_2 + 0x30),*(int *)(param_2 + 0x34),iVar1,nHeight,(HWND)0x0,
                  (HMENU)0x0,local_10,local_c);
  return;
}

