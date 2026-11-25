
void SaveTimerHandler_FlushChanged(void)

{
  int *piVar1;
  
  piVar1 = &DAT_0085dd08;
  do {
    if (*piVar1 != 0) {
      EventReg_ForwardToDispatch(s_SaveTimerHandler_0085ded0);
      AccountData_SendSlotIfDigestDiffers();
    }
    piVar1 = piVar1 + 0xb;
  } while ((int)piVar1 < 0x85de68);
  return;
}

