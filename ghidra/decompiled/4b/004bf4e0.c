
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TradeFrame_SetSession(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  if (param_2 == 0 && param_3 == 0) {
    if (DAT_00b71728 != 0 || DAT_00b7172c != 0) {
      DAT_00b71748 = param_1;
      GameUI_EndInteractGuid();
      DAT_00b71728 = 0;
      DAT_00b7172c = 0;
      FrameScript_SignalEvent();
    }
    CmsgCancelTrade_SendEmpty();
    return;
  }
  GameUI_SetInteractGuid(DAT_00b716c4);
  DAT_00b71728 = param_2;
  puVar3 = &DAT_00b715c0;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_00b71708;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_00b714f4;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_00b71590 = 0;
  DAT_00b715e8 = 0;
  DAT_00b715ec = 0;
  puVar3 = &DAT_00b715e8;
  puVar5 = &DAT_00b715f0;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  _DAT_00b71594 = 0;
  DAT_00b716d0 = 0;
  DAT_00b716d4 = 0;
  DAT_00b7172c = param_3;
  DAT_00b71730 = 0;
  DAT_00b71734 = 0;
  DAT_00b71738 = 0;
  DAT_00b7173c = 0;
  DAT_00b71740 = 0;
  DAT_00b71744 = 0;
  DAT_00b71748 = 0;
  DAT_00b71596 = 0;
  puVar3 = &DAT_00b716d0;
  puVar5 = &DAT_00b716d8;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = TradeFrame_RequestReady();
  if (iVar2 != 0) {
    if (DAT_00b4e2f0 == 0) {
      CursorItem_CopyThreeHeldFields(local_8);
      if ((local_10 != 0 || local_c != 0) && (local_18 != 0 || local_14 != 0)) {
        iVar4 = 0;
        iVar2 = TheTypedLookup(local_10,local_c,0xdb);
        if (iVar2 != 0) {
          cVar1 = Item_C_BindBitOrSpell5c();
          if (cVar1 != '\0') {
            iVar4 = 6;
          }
        }
        Trade_C_SendSetTradeItem(local_10,local_c,local_18,local_14);
        INTERFACESOUND_CURSORDROPOBJECT();
        (&DAT_00b716d0)[iVar4 * 2] = local_10;
        (&DAT_00b716d4)[iVar4 * 2] = local_c;
        (&DAT_00b715e8)[iVar4 * 2] = local_18;
        (&DAT_00b715ec)[iVar4 * 2] = local_14;
        (&DAT_00b71590)[iVar4] = local_8[0];
      }
    }
    else {
      cVar1 = Player_C_AddTradeGold();
      if (cVar1 != '\0') {
        INTERFACESOUND_CURSORDROPOBJECT();
        DAT_00b71740 = Player_ReadCoinageAdjust();
        FrameScript_SignalEvent();
        FrameScript_SignalEvent();
        FrameScript_SignalEvent();
        return;
      }
    }
  }
  FrameScript_SignalEvent();
  return;
}

