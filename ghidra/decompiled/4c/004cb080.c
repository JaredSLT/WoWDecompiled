
undefined4 Player_C_BuyStableSlot(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [6];
  int local_8;
  
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar7);
  if ((((iVar2 != 0) && (DAT_00b72240 != 0 || DAT_00b72244 != 0)) && (DAT_00b7224c != 2)) &&
     (((iVar3 = DAT_00b7224c + 1, -1 < iVar3 && (iVar3 <= DAT_00c0d728)) &&
      (local_8 = *(int *)(DAT_00c0d724 + iVar3 * 4), local_8 != 0)))) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar6 = TheActivePlayerGetter();
    if (lVar6 == lVar1) {
      uVar4 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
    }
    else {
      uVar4 = 0;
    }
    if (*(uint *)(local_8 + 4) <= uVar4) {
      local_28 = 0;
      local_24 = 0;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0xffffffff;
      (*(code *)PTR_FUN_00803610)(&local_28,&local_24,local_20);
      CDataStore_AppendU32(0x272);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      local_20[2] = 0;
      TheSendFanIn();
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_00803614)(&local_28,&local_24,local_20);
      }
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
      }
    }
  }
  return 0;
}

