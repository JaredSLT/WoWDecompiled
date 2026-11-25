
void AccountData_ClearSaveTimerSlots(void)

{
  int *piVar1;
  
  piVar1 = &DAT_0085dd08;
  do {
    if (*piVar1 != 0) {
      EventReg_ForwardToDispatch(s_SaveTimerHandler_0085ded0);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 0xb;
  } while ((int)piVar1 < 0x85de68);
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

