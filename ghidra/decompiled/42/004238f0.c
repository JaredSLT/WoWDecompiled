
void OsInput_SendNumLockThenClearMasks(void)

{
  OsInput_SendNumLockAndSetMouseSpeed();
  ClearKeyModifierAndMouseButtonMasks();
  return;
}

