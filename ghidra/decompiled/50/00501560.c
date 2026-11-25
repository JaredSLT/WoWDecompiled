
void Player_C_RequestQuestReward(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if ((DAT_00be0818 == 2) && (DAT_00be0844 == 0)) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      Player_C_SendRequestReward18c(&DAT_00be0810,DAT_00be081c);
      DAT_00be0844 = 1;
    }
  }
  return;
}

