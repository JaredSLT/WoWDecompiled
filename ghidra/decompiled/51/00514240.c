
undefined4 Player_MoveClick_Store18_0_Cancel_1_0(void)

{
  undefined4 uVar1;
  
  Client_GetTickPtr();
  uVar1 = DAT_00cf0bc8;
  Player_StoreField18_CallIfSet(0);
  Player_C_MoveClickCancelsSpell(1,0,uVar1,0);
  return 0;
}

