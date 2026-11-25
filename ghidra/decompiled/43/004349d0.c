
void __thiscall Lvm_SetColumnWidth(int param_1,WPARAM param_2,ushort param_3)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101e,param_2,(uint)param_3);
  return;
}

