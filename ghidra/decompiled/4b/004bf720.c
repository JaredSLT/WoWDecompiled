
void __fastcall TradeFrame_OnTradeStatus(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  switch(param_1) {
  case 0:
  case 5:
    iVar2 = TradeFrame_RequestFlag();
    if (iVar2 != 0) {
      uVar4 = 0x145;
      uVar3 = TradeFrame_PartnerGuid(0x145);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if (iVar2 != 0) {
        uVar4 = Object_C_GetNameOrUnknown(0);
        Player_C_FormatIndexedMessage(0x3e,uVar4);
        return;
      }
    }
    break;
  case 1:
    iVar2 = TradeFrame_RequestFlag();
    if (iVar2 == 0) {
      uVar3 = TradeFrame_PartnerGuid();
      cVar1 = IgnoreList_MatchGuidPair(uVar3);
      if (cVar1 != '\0') {
        TradeFrame_SendListed();
        return;
      }
      uVar4 = 0xf8;
      uVar3 = TradeFrame_PartnerGuid(0xf8);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if (iVar2 != 0) {
        cVar1 = Unit_C_IsDeadOrGhost();
        if ((((cVar1 == '\0') && (DAT_00b4e310 == 0)) && (DAT_00b4b3e4 != 0)) &&
           (DAT_00b725f8 == 0 && DAT_00b725fc == 0)) {
          iVar2 = StormHashC4edb0_FindEqualName();
          if (*(int *)(iVar2 + 0x28) != 0) {
            TradeFrame_SendBlocked();
            uVar4 = Object_C_GetNameOrUnknown(0);
            Player_C_FormatIndexedMessage(0xbb,uVar4);
            return;
          }
          NetClient_SendBeginTrade();
          return;
        }
        TradeFrame_SendBlocked();
        return;
      }
    }
    break;
  case 2:
    uVar3 = TradeFrame_PartnerGuid();
    TradeFrame_SetSession(uVar3);
    return;
  case 3:
    FrameScript_SignalEvent();
    TradeFrame_ReleaseItemLocks();
    TradeFrame_SetSession(0,0);
    Player_C_FormatIndexedMessage(0xbe);
    return;
  case 4:
    Trade_FireAcceptUpdate();
    return;
  case 6:
    Player_C_FormatIndexedMessage(0xb8);
    return;
  case 7:
    Trade_SetAcceptState();
  case 9:
    Trade_FireAcceptUpdate();
    return;
  case 8:
    TradeFrame_ReleaseItemLocks();
    TradeFrame_SetSession(0,0);
    Player_C_FormatIndexedMessage(0xbf);
    return;
  case 10:
    Player_C_FormatIndexedMessage(0xbd);
    return;
  case 0xb:
    Player_C_FormatIndexedMessage(0xff);
    return;
  case 0xc:
    TradeFrame_ReleaseItemLocks();
    uVar4 = TradeFrame_CloseErrorId();
    Player_C_FormatIndexedMessage(uVar4);
    TradeFrame_SetSession(0,0);
    return;
  case 0xe:
    iVar2 = TradeFrame_RequestFlag();
    if (iVar2 != 0) {
      uVar4 = 0x13c;
      uVar3 = TradeFrame_PartnerGuid(0x13c);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if (iVar2 != 0) {
        uVar4 = Object_C_GetNameOrUnknown(0);
        Player_C_FormatIndexedMessage(0x13d,uVar4);
        return;
      }
    }
    break;
  case 0xf:
    Player_C_FormatIndexedMessage(0x191);
    return;
  case 0x10:
    Player_C_FormatIndexedMessage(0x192);
    return;
  case 0x11:
    Player_C_FormatIndexedMessage(0x7e);
    return;
  case 0x12:
    Player_C_FormatIndexedMessage(0xbc);
    return;
  case 0x13:
    Player_C_FormatIndexedMessage(0x19d);
    return;
  case 0x14:
    Player_C_FormatIndexedMessage(0x19e);
    return;
  case 0x15:
    Player_C_FormatIndexedMessage(0x1be);
    return;
  case 0x16:
    Player_C_FormatIndexedMessage(0x1ca);
    TradeFrame_ClearSlotAndSignal();
  }
  return;
}

