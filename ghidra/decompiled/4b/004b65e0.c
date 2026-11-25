
void UIBindings_FlushFlaggedSlots(void)

{
  if ((*(uint *)(DAT_00b71290 + 0xd4) >> 1 & 1) != 0) {
    AccountData_SaveIfIdle(1);
    AccountData_SaveIfIdle(2);
    return;
  }
  if ((*(uint *)(DAT_00b71290 + 0xd4) >> 2 & 1) != 0) {
    AccountData_SaveIfIdle(2);
  }
  return;
}

