
void __thiscall LCD_SyncBitSlotToMask(int param_1,uint param_2,uint param_3)

{
  if ((*(uint *)(param_1 + 0xd8) & param_3) != 0) {
    if ((param_3 & param_2) == 0) {
      LCD_ClearBitSlot(param_3);
    }
    if ((*(uint *)(param_1 + 0xd8) & param_3) != 0) {
      return;
    }
  }
  if ((param_3 & param_2) != 0) {
    LCD_SetBitSlot(param_3);
  }
  return;
}

