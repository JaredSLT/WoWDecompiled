
undefined4 __fastcall BuybackItem(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__BuybackItem_slot__0084dcf8);
    return 0;
  }
  local_18[3] = DAT_00bddfa0;
  local_8 = DAT_00bddfa4;
  if (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 - 1U < DAT_00bddfac) {
      uVar2 = (&DAT_00bddf24)[iVar1 - 1U];
    }
    else {
      uVar2 = 0;
    }
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if ((((iVar1 != 0) && (uVar2 != 0)) && (uVar2 < *(uint *)(iVar1 + 0x1d38))) &&
       (*(int *)(*(int *)(iVar1 + 0x1d3c) + uVar2 * 8) != 0 ||
        *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + uVar2 * 8) != 0)) {
      local_20 = 0;
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0xffffffff;
      CDataStore_AppendU32(0x290);
      CDataStore_Append8_SendIgnoredGuid(local_18[3],local_8);
      CDataStore_AppendU32_SendChat(uVar2);
      local_18[2] = 0;
      TheSendFanIn();
      if (local_18[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
      }
    }
  }
  return 0;
}

