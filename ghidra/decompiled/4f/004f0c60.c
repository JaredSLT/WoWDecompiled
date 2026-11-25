
void UIMacros_SaveIfDirty(void)

{
  if (DAT_00bdcbf8 != 0) {
    DAT_00bdcbf8 = 0;
    AccountData_SaveIfIdle(0);
    AccountData_SaveIfIdle(1);
  }
  return;
}

