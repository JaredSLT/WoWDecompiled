
bool __fastcall thunk_CGxMonitorMode_CollectPrimaryModes(int param_1)

{
  int iVar1;
  uint *puVar2;
  DWORD iModeNum;
  _DISPLAY_DEVICEA _Stack_248;
  DEVMODEA DStack_a0;
  
  iModeNum = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  _Stack_248.cb = 0x1a8;
  EnumDisplayDevicesA((LPCSTR)0x0,0,&_Stack_248,0);
  if (((byte)_Stack_248.StateFlags & 1) != 0) {
    DStack_a0.dmSize = 0x9c;
    iVar1 = EnumDisplaySettingsA(_Stack_248.DeviceName,0,&DStack_a0);
    while (iVar1 != 0) {
      if (((0x27f < DStack_a0.dmPelsWidth) && (0x1df < DStack_a0.dmPelsHeight)) &&
         (0xf < DStack_a0.dmBitsPerPel)) {
        CGxMonitorMode_GrowArray(1,1);
        puVar2 = (uint *)(*(int *)(param_1 + 4) * 0x10 + *(int *)(param_1 + 8));
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        if (puVar2 == (uint *)0x0) {
          puVar2 = (uint *)0x0;
        }
        else {
          *puVar2 = 0;
          puVar2[1] = 0;
        }
        *puVar2 = DStack_a0.dmPelsWidth;
        puVar2[1] = DStack_a0.dmPelsHeight;
        puVar2[2] = DStack_a0.dmBitsPerPel;
        puVar2[3] = DStack_a0.dmDisplayFrequency;
      }
      iModeNum = iModeNum + 1;
      iVar1 = EnumDisplaySettingsA(_Stack_248.DeviceName,iModeNum,&DStack_a0);
    }
    CRT_qsort(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),0x10,ReturnWidthTimesHeightDiff_Param1MinusParam2);
    return *(int *)(param_1 + 4) != 0;
  }
  return false;
}

