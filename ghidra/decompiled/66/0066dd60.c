
void __thiscall IOAlignUnit_ClearSlotRotateEnd(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = param_2 * 0x10;
  *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 4 + iVar1) = 0xffffffff;
  *(undefined1 *)(iVar2 + 8 + *(int *)(param_1 + 0x30)) = 0;
  Slot16Array_RotateIndexToEnd(param_2);
  RetOnly_336();
  return;
}

