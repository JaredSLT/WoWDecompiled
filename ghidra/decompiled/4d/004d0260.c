
undefined4 __fastcall SetSelectedAuctionItem_Index(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [4];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int iStack_8;
  
  iVar1 = lua_isnumber();
  iVar4 = DAT_00b725f8;
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedAuctionItem_in_0084963c);
    return 0;
  }
  local_14 = DAT_00b725f8;
  local_10 = DAT_00b725fc;
  if (DAT_00b725f8 != 0 || DAT_00b725fc != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if ((iVar1 - 1U < DAT_00b72624) && (iVar1 = (&DAT_00b72340)[iVar1 - 1U], iVar1 != 0)) {
      if (*(int *)(iVar1 + 0x40) != 0) {
        uVar7 = 0x90;
        uVar5 = TheActivePlayerGetter(0x90);
        iStack_8 = TheTypedLookup(uVar5,uVar7);
        if (iStack_8 == 0) {
LAB_004d034a:
          Player_C_FormatIndexedMessage(0x25);
          return 0;
        }
        uVar7 = **(undefined4 **)(iStack_8 + 8);
        local_18 = (*(undefined4 **)(iStack_8 + 8))[1];
        lVar6 = TheActivePlayerGetter();
        if (lVar6 == CONCAT44(local_18,uVar7)) {
          uVar3 = *(uint *)(*(int *)(iStack_8 + 0xe68) + 0xf70);
        }
        else {
          uVar3 = 0;
        }
        local_c = *(undefined4 *)(iVar1 + 0x40);
        iStack_8 = 0;
        uVar2 = TheTruncateItCalls();
        iVar4 = local_14;
        if (uVar3 < uVar2) goto LAB_004d034a;
      }
      local_30 = 0;
      local_2c = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0xffffffff;
      CDataStore_AppendU32(599);
      CDataStore_Append8_SendIgnoredGuid(iVar4,local_10);
      CDataStore_AppendU32(*(undefined4 *)(iVar1 + 4));
      local_28[2] = 0;
      TheSendFanIn();
      if (local_28[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
      }
    }
  }
  return 0;
}

