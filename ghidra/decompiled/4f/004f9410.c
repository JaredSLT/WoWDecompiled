
void Player_C_OpenContainer(int param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != CONCAT44(param_2,param_1)) {
    uVar1 = 0;
    do {
      if (((&DAT_00bdd060)[uVar1 * 2] == param_1) && ((&DAT_00bdd064)[uVar1 * 2] == param_2)) {
        FrameScript_SignalEventArgs(0x147,&DAT_00835154,uVar1 + 1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 10);
    return;
  }
  FrameScript_SignalEventArgs(0x147,&DAT_00835154,0);
  return;
}

