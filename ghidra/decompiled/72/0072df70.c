
undefined4 __fastcall LCD_TickWithinLimit(int param_1)

{
  if ((*(int *)(param_1 + 100) != 0) && (*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x6c))) {
    return 0;
  }
  return 1;
}

