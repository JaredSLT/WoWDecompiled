
undefined4 Spell_C_TargetingNotActivePlayer(void)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = IsTargeting();
  if ((cVar1 != '\0') &&
     (lVar2 = TheActivePlayerGetter(), lVar2 != CONCAT44(DAT_00ceac54,DAT_00ceac50))) {
    return 1;
  }
  return 0;
}

