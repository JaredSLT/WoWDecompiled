
undefined4 SmsgDuelCountdown_StoreSeconds(undefined4 param_1,uint param_2)

{
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  DAT_00b73248 = param_2 / 1000;
  DUEL_COUNTDOWN();
  return 1;
}

