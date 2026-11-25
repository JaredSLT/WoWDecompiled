
void __fastcall AccountData_ClearSaveTimer(int param_1)

{
  if ((&DAT_0085dd08)[param_1 * 0xb] != 0) {
    EventReg_ForwardToDispatch(s_SaveTimerHandler_0085ded0);
    (&DAT_0085dd08)[param_1 * 0xb] = 0;
  }
  return;
}

