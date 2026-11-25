
undefined4 InputControl_ReleaseMouseMoveCoerced(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  Client_GetTickPtr();
  iVar2 = Player_C_CheckActionMode();
  uVar1 = DAT_00cf0bc8;
  if (iVar2 != 0) {
    uVar3 = FrameScript_CoerceEnabled(0);
    Player_C_MoveClickCancelsSpell(2,0,uVar1,uVar3);
  }
  return 0;
}

