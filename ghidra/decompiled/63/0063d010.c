
void ConsoleVar_ResetPtrSlotE1dcThenAtexit(void)

{
  Reset_PTR_Slot_0080e1dc_Unlink_DAT_00c4eda0();
  ConsoleVar_AtexitAfterResetPtrSlotE1dc();
  return;
}

