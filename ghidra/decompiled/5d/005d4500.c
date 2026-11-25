
undefined4 __fastcall Player_C_AddTradeGold(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar6 = 0x90;
  uVar1 = DAT_00c4be70 + param_1;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 != 0) {
    uVar6 = **(undefined4 **)(iVar2 + 8);
    local_8 = (*(undefined4 **)(iVar2 + 8))[1];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == CONCAT44(local_8,uVar6)) {
      uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
    }
    else {
      uVar3 = 0;
    }
    if (uVar1 <= uVar3) {
      local_20 = 0;
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0xffffffff;
      CDataStore_AppendU32(0x11f);
      CDataStore_AppendU32_SendChat(uVar1);
      DAT_00c4bea8 = DAT_00c4bea8 + 1;
      local_18[2] = 0;
      DAT_00c4be70 = uVar1;
      TheSendFanIn();
      if (local_18[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
      }
      return 1;
    }
  }
  return 0;
}

