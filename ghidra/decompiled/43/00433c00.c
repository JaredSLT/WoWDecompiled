
undefined4 __fastcall Tvm_LimitEditTextIfCallback(int param_1)

{
  int iVar1;
  HWND hWnd;
  
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x68))();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x78) != -1) {
    hWnd = (HWND)Tvm_SendGetEditControl();
    if (hWnd != (HWND)0x0) {
      SendMessageA(hWnd,0xc5,*(WPARAM *)(param_1 + 0x78),0);
    }
  }
  return 1;
}

