
uint __thiscall TreeView_ExpandedBit_GETITEMSTATE_1127(int param_1,WPARAM param_2)

{
  uint uVar1;
  
  uVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x1127,param_2,0x20);
  return uVar1 >> 5 & 1;
}

