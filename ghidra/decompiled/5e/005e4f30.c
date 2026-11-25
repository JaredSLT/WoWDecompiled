
undefined4 __fastcall
Player_C_OnItemExpireTime(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_10);
  iVar1 = TheTypedLookup(local_10,local_c,0x392);
  if (param_2 == 0x1ea) {
    CDataStore_ReadU32(&param_4);
    if (iVar1 != 0) {
      Item_C_SetDurationMs(param_4);
    }
    return 1;
  }
  if (param_2 == 0x1eb) {
    CDataStore_ReadU32(&local_8);
    CDataStore_ReadU32(&param_4);
    TheEightByteReader(&local_18);
    if (iVar1 != 0) {
      Item_C_SetSlotDurationMs(local_8,param_4);
      return 1;
    }
    iVar1 = TheTypedLookup(local_18,local_14,0x3ac);
    if (iVar1 == 0) {
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 == 0) {
        return 1;
      }
    }
    PlayerPendingItemExpiration_Enqueue0x18(local_10,local_c,local_8,param_4);
    return 1;
  }
  return 0;
}

