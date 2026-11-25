
void __thiscall Tb_GetButtonSizeWords(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x43a,0,0);
  *param_2 = uVar1 & 0xffff;
  *param_3 = uVar1 >> 0x10;
  return;
}

