
void __fastcall LCD_SyncButtonsFromInvoke(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = CEzLcd_HandleIsSet();
  if (iVar1 != 0) {
    local_8 = 0;
    iVar1 = ClsidServerBinary_InvokeSlot8(*(undefined4 *)(param_1 + 0x88),&local_8);
    if (iVar1 != 0) {
      LCD_OnCodeCallVtable(iVar1);
    }
    if (*(int *)(param_1 + 0xd8) != local_8) {
      LCD_SyncBitSlotToMask(local_8,1);
      LCD_SyncBitSlotToMask(local_8,2);
      LCD_SyncBitSlotToMask(local_8,4);
      LCD_SyncBitSlotToMask(local_8,8);
      *(int *)(param_1 + 0xd8) = local_8;
    }
  }
  return;
}

