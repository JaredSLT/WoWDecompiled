
undefined4 InputControl_ReleasePitchUp(void)

{
  int iVar1;
  
  Client_GetTickPtr();
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    Player_C_MoveClickCancelsSpell(0x400,0,DAT_00cf0bc8,0);
  }
  return 0;
}

