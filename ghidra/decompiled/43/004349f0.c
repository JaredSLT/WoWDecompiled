
void __thiscall Lvm_SendGetColumnWidth(int param_1,WPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101d,param_2,0);
  return;
}

