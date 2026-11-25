
void DuelInfo_ClearProcessCountdown(void)

{
  DAT_00b73240 = 0;
  DAT_00b73244 = 0;
  if (DAT_00b7324c != 0) {
    EventReg_ForwardToDispatch(s_ProcessCountdown_00849ffc);
    DAT_00b7324c = 0;
  }
  return;
}

