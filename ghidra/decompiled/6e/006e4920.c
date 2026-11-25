
void Spell_C_AbortCastOnOtherTarget(void)

{
  char cVar1;
  
  cVar1 = Spell_C_TargetingNotActivePlayer();
  if (cVar1 != '\0') {
    AbortCast(0x1c);
  }
  return;
}

