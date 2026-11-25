
void __thiscall DlgCtrl_BmSetStateWhileDisabledB(int param_1,WPARAM param_2)

{
  undefined4 uVar1;
  
  uVar1 = Import_IsWindowEnabled();
  OsGui_EnableClientHwnd(0);
  SendMessageA(*(HWND *)(param_1 + 0x14),0xf3,param_2,0);
  OsGui_EnableClientHwnd(uVar1);
  return;
}

