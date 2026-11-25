
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_ClearChannelChangeFlag(void)

{
  _DAT_00b6e5c4 = 0;
  AccountData_SaveIfIdle(0);
  return;
}

