
void Player_C_TakeControl(void)

{
  undefined8 uVar1;
  
  DAT_00b4b3e4 = 1;
  uVar1 = TheActivePlayerGetter();
  Unit_C_SetActiveMover(uVar1);
  return;
}

