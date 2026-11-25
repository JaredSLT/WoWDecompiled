
void Player_C_ResetAndRefreshAuras(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  pcVar3 = Player_RefreshAuraListRet1;
  uVar2 = 0x138;
  uVar1 = TheActivePlayerGetter(0x138,Player_RefreshAuraListRet1,0,0);
  CMirrorHandler_PushLookedUpField(uVar1,uVar2,pcVar3,uVar4,uVar5);
  DAT_00bc6378 = 0;
  Player_C_RefreshAuraList();
  return;
}

