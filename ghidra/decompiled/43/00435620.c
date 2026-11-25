
void OsGui_ScrollDragWndProc_ClassProc(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = OsGuiPointer_Lookup();
  if (iVar1 != 0) {
    switch(param_2) {
    case 0x200:
      OsGui_TrackLeaveClampDragRect((int)(short)param_4,(int)(short)((uint)param_4 >> 0x10));
      break;
    case 0x201:
      OsGui_CaptureAndStoreDragRect();
      break;
    case 0x202:
      OsGui_ReleaseCaptureNotify2();
      break;
    case 0x2a3:
      OsGui_ClearField34ApplyCursor();
    }
  }
  DVar2 = GetClassLongA(param_1,-0x18);
  (*(code *)PTR_FUN_008824c4)(DVar2,param_1,param_2,param_3,param_4);
  return;
}

