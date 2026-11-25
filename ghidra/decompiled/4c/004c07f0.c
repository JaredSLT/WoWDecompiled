
undefined4 Trade_AddGoldAndDropSound(void)

{
  char cVar1;
  
  if (DAT_00b4e2f0 != 0) {
    cVar1 = Player_C_AddTradeGold();
    if (cVar1 != '\0') {
      INTERFACESOUND_CURSORDROPOBJECT();
    }
  }
  return 0;
}

