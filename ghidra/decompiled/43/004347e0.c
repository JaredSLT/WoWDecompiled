
void __thiscall Lvm_DeleteColumnDecField2c(int param_1,WPARAM param_2)

{
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101c,param_2,0);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return;
}

