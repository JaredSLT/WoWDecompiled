
void OsGui_Notify5OnLButtonUpThenWndProc(HWND param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = OsGuiPointer_Lookup();
  if ((iVar1 != 0) && (param_2 == 0x202)) {
    NotifyThis_InvokeCode5();
  }
  DVar2 = GetClassLongA(param_1,-0x18);
  (*(code *)PTR_FUN_008824c4)(DVar2,param_1,param_2,param_3,param_4);
  return;
}

