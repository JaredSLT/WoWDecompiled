
void CancelAreaTriggerCheck(void)

{
  if (DAT_00c4d3cc != 0) {
    EventReg_ForwardToDispatch(s_AreaTriggerCheck_008602b8);
    DAT_00c4d3cc = 0;
  }
  return;
}

