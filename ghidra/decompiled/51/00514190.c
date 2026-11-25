
undefined4 Player_MoveClick_Store18_1_Cancel_2_1(void)

{
  undefined4 uVar1;
  int iVar2;
  
  Client_GetTickPtr();
  iVar2 = Player_C_CheckActionMode();
  uVar1 = DAT_00cf0bc8;
  if (iVar2 != 0) {
    Player_StoreField18_CallIfSet(1);
    Player_C_MoveClickCancelsSpell(2,1,uVar1,0);
  }
  return 0;
}

