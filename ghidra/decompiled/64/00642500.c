
void GameTime_AddTicksCarryDay(int param_1)

{
  int iVar1;
  
  iVar1 = GameTime_SecondsFromMinSec();
  param_1 = param_1 + iVar1;
  if (0 < param_1 / 0x5a0) {
    GameTime_RewriteBiasedFields(param_1 / 0x5a0,0);
    param_1 = param_1 % 0x5a0;
  }
  GameTime_StoreMinSecFromSeconds(param_1);
  return;
}

