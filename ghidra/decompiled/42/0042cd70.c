
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Os_SetMouseSpeedFromTrunc(void)

{
  DAT_00884cb4 = (PVOID)TheTruncateItCalls();
  if (DAT_008333b0 != 0) {
    SystemParametersInfoA(0x71,0,DAT_00884cb4,0);
  }
  return;
}

