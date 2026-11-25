
void Player_C_WalkObjectChainIfPlayer(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    ObjectMgr_WalkChainAcUntilVisitor0();
    return;
  }
  return;
}

