
void Player_C_SyncAfkFlag(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 == 0) || (DAT_00b6e5cc = 1, (*(byte *)(*(int *)(iVar1 + 0xe68) + 8) & 2) == 0)) {
    DAT_00b6e5cc = 0;
  }
  DAT_008435fc = 0;
  ChatFrame_ReleaseHeldChat();
  return;
}

