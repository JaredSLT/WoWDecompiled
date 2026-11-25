
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 SMSG_TradeStatus_Handle(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  CDataStore_ReadU32_ObjectUpdate(&local_14);
  bVar1 = false;
  local_18 = local_14;
  local_10 = 0;
  param_2 = param_2 & 0xffffff;
  local_c = 0;
  local_8 = local_8 & 0xffffff00;
  switch(local_14) {
  case 1:
    TheEightByteReader(&local_20);
    DAT_00c4bed0 = local_20;
    DAT_00c4bed4 = local_1c;
    break;
  case 2:
    DAT_00c4bea8 = 1;
    _DAT_00c4be78 = 1;
    DAT_00c4be7c = 1;
    puVar3 = &DAT_00c4bab8;
    for (iVar2 = 0xe0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    DAT_00c4be70 = 0;
    DAT_00c4be74 = 0;
    _DAT_00c4bed8 = 0;
    _DAT_00c4bedc = 0;
    break;
  case 3:
  case 0xd:
    puVar3 = &DAT_00c4bab8;
    for (iVar2 = 0xe0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    bVar1 = true;
    DAT_00c4be70 = 0;
    DAT_00c4be74 = 0;
    FrameScript_SignalEvent();
    break;
  case 0xc:
    param_2 = 0;
    CDataStore_ReadU32(&param_2);
    local_10 = param_2;
    param_2 = param_2 & 0xffffff;
    TheByteReader((int)&param_2 + 3);
    local_c = 0;
    CDataStore_ReadU32(&local_c);
  case 8:
    puVar3 = &DAT_00c4bab8;
    for (iVar2 = 0xe0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    DAT_00c4be70 = 0;
    DAT_00c4be74 = 0;
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    bVar1 = true;
    break;
  case 0x16:
    TheByteReader(&local_8);
    if ((char)local_8 == -1) {
      DAT_00c4be70 = 0;
    }
  }
  TradeFrame_OnTradeStatus(param_2._3_1_ != '\0',local_c,local_8);
  if (bVar1) {
    DAT_00c4bec8 = 0;
    DAT_00c4bed0 = 0;
    DAT_00c4bed4 = 0;
  }
  return 1;
}

