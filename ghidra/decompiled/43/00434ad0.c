
void __thiscall Lvm_EnsureVisible(int param_1,WPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1013,param_2,0);
  return;
}

