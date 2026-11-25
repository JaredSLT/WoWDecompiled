
void __thiscall CGxDeviceOpenGl_ApplyDisplayMode(int param_1,int param_2,DWORD *param_3)

{
  int iVar1;
  _DISPLAY_DEVICEA *p_Var2;
  DEVMODEA *pDVar3;
  _DISPLAY_DEVICEA local_258;
  DEVMODEA local_b0;
  tagRECT local_14;
  
  if (*(char *)((int)param_3 + 7) == '\0') {
    if (param_2 != 0) {
      p_Var2 = &local_258;
      for (iVar1 = 0x6a; iVar1 != 0; iVar1 = iVar1 + -1) {
        p_Var2->cb = 0;
        p_Var2 = (_DISPLAY_DEVICEA *)p_Var2->DeviceName;
      }
      pDVar3 = &local_b0;
      for (iVar1 = 0x27; iVar1 != 0; iVar1 = iVar1 + -1) {
        pDVar3->dmDeviceName[0] = '\0';
        pDVar3->dmDeviceName[1] = '\0';
        pDVar3->dmDeviceName[2] = '\0';
        pDVar3->dmDeviceName[3] = '\0';
        pDVar3 = (DEVMODEA *)(pDVar3->dmDeviceName + 4);
      }
      local_258.cb = 0x1a8;
      local_b0.dmSize = 0x9c;
      EnumDisplayDevicesA((LPCSTR)0x0,0,&local_258,0);
      EnumDisplaySettingsA(local_258.DeviceName,*param_3,&local_b0);
      ChangeDisplaySettingsExA(local_258.DeviceName,&local_b0,(HWND)0x0,4,(LPVOID)0x0);
      SetWindowPos(*(HWND *)(param_1 + 0x39e4),(HWND)0x0,0,0,param_3[4],param_3[5],0x2108);
      ShowWindow(*(HWND *)(param_1 + 0x39e4),3);
      GetWindowRect(*(HWND *)(param_1 + 0x39e4),&local_14);
      ClipCursor(&local_14);
      return;
    }
    ChangeDisplaySettingsExA((LPCSTR)0x0,(DEVMODEA *)0x0,(HWND)0x0,0,(LPVOID)0x0);
    ShowWindow(*(HWND *)(param_1 + 0x39e4),6);
  }
  else if (param_2 != 0) {
    ShowWindow(*(HWND *)(param_1 + 0x39e4),1);
    return;
  }
  return;
}

