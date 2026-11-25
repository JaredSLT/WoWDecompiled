
bool __fastcall LCD_InvokeCodeOrBindHandles(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x7c) != -1) {
    local_8 = 0;
    uVar1 = ClsidServerBinary_InvokeSlot8(*(int *)(param_1 + 0x7c),&local_8);
    LCD_OnCodeCallVtable(uVar1);
  }
  if (*(int *)(param_1 + 0x7c) == -1) {
    LCD_BindHandlesOrVirt84();
    return *(int *)(param_1 + 0x7c) != -1;
  }
  return false;
}

