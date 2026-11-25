
void __fastcall Player_C_ApplyPartyMemberStats(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((param_2 & 1) != 0) {
    Player_SignalCollectedUnitTokens();
    Player_SignalCollectedUnitTokens();
    param_2 = param_2 & 0xffffffed;
  }
  if ((param_2 & 0x40) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 2) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 4) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 8) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 0x10) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 0x20) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if (((*(byte *)(param_3 + 8) ^ *(byte *)(param_4 + 8)) & 0x12) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 0x600) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  if ((param_2 & 0x800) != 0) {
    iVar1 = TheTypedLookup(*(undefined4 *)(param_3 + 0x80),*(undefined4 *)(param_3 + 0x84),0x450);
    if (iVar1 != 0) {
      Player_C_RefreshPlateMask();
    }
    iVar1 = TheTypedLookup(*(undefined4 *)(param_4 + 0x80),*(undefined4 *)(param_4 + 0x84),0x454);
    if (iVar1 != 0) {
      Player_C_RefreshPlateMask();
    }
    Player_SignalCollectedUnitTokens();
  }
  if (*(int *)(param_4 + 0x80) != 0 || *(int *)(param_4 + 0x84) != 0) {
    if ((param_2 & 0x1000) != 0) {
      GameUI_RefreshCharmUi();
    }
    if ((param_2 & 0x2000) != 0) {
      thunk_PortraitButton_WatchGuid();
    }
    if ((param_2 & 0x4000) != 0) {
      Player_SignalCollectedUnitTokens();
    }
    if ((char)(param_2 >> 8) < '\0') {
      Player_SignalCollectedUnitTokens();
    }
    if ((param_2 & 0x10000) != 0) {
      Player_SignalCollectedUnitTokens();
    }
    if ((param_2 & 0x20000) != 0) {
      Player_SignalCollectedUnitTokens();
    }
    if ((param_2 & 0x40000) != 0) {
      Player_SignalCollectedUnitTokens();
    }
    if ((param_2 & 0x180000) != 0) {
      Player_SignalCollectedUnitTokens();
    }
  }
  return;
}

