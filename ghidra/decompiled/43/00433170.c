
uint __thiscall Tvm_IsCaretOrStateSelected(int param_1,WPARAM param_2)

{
  WPARAM WVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 4) & 0x40000) == 0) {
    WVar1 = Tvm_FirstSelectedOrCaret();
    return (uint)(WVar1 == param_2);
  }
  uVar2 = SendMessageA(*(HWND *)(param_1 + 0x14),0x1127,param_2,2);
  return uVar2 >> 1 & 1;
}

