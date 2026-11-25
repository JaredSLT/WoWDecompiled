
undefined4 Player_MoveInput_AutorunFromTick(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = Client_GetTickPtr();
  uVar1 = *(uint *)(iVar2 + 4);
  Client_GetTickPtr();
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    Player_C_MoveClickCancelsSpell(0x1000,~uVar1 >> 0xc & 1,DAT_00cf0bc8,0);
  }
  return 0;
}

