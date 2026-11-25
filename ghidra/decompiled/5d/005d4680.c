
undefined4 __fastcall Player_C_SetTradeGold(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  uVar5 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar5);
  if (iVar1 != 0) {
    uVar5 = **(undefined4 **)(iVar1 + 8);
    local_8 = (*(undefined4 **)(iVar1 + 8))[1];
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == CONCAT44(local_8,uVar5)) {
      uVar2 = *(uint *)(*(int *)(iVar1 + 0xe68) + 0xf70);
    }
    else {
      uVar2 = 0;
    }
    if (param_1 <= uVar2) {
      local_20 = 0;
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0xffffffff;
      CDataStore_AppendU32(0x11f);
      CDataStore_AppendU32_SendChat(param_1);
      DAT_00c4bea8 = DAT_00c4bea8 + 1;
      local_18[2] = 0;
      DAT_00c4be70 = param_1;
      TheSendFanIn();
      if (local_18[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
      }
      return 1;
    }
  }
  return 0;
}

