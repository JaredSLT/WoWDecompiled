
void Player_C_RetryTurnInPetition(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_2 != '\0') {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      Player_C_TurnInPetition();
    }
  }
  return;
}

