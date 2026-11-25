
undefined4 __fastcall
Trade_C_SendSetTradeItem(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = TheTypedLookup(param_3,param_4,0x133);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = Player_C_BagSlotIndex(param_5,param_6);
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  CDataStore_AppendU32(0x11d);
  CDataStore_AppendU8(param_2);
  CDataStore_AppendU8(uVar1);
  CDataStore_AppendU8(local_14[3]);
  DAT_00c4bea8 = DAT_00c4bea8 + 1;
  local_14[2] = 0;
  TheSendFanIn();
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
  }
  return 1;
}

