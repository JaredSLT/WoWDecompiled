
void __thiscall SlotTable_StoreFlagByte(int param_1,byte *param_2,undefined1 param_3)

{
  int iVar1;
  
  if (((*param_2 < 8) && (iVar1 = *(int *)(param_1 + 0xa0 + (uint)*param_2 * 4), iVar1 != 0)) &&
     (*(uint *)(param_2 + 4) < *(uint *)(iVar1 + 0x1c))) {
    *(undefined1 *)(*(int *)(iVar1 + 0x20) + 3 + *(uint *)(param_2 + 4) * 4) = param_3;
  }
  return;
}

