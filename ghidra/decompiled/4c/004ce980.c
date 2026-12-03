
undefined4 Auction_SendListItems258(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined1 *local_10;
  int *local_c;
  int local_8;
  
  local_34[3] = DAT_00b725f8;
  local_24 = DAT_00b725fc;
  if ((DAT_00b725f8 != 0 || DAT_00b725fc != 0) &&
     ((DAT_00b72638 == 0 || (iVar2 = thunk_ServerLink_TruncTickOrTsc(), -1 < iVar2 - DAT_00b72638)))) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 == 0) {
      local_10 = &DAT_00882748;
    }
    else {
      local_10 = (undefined1 *)lua_tostring_Index2adr();
    }
    local_14 = local_14 & 0xffffff00;
    local_18 = local_18 & 0xffffff00;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      uVar1 = TheTruncateItCalls();
      local_14 = CONCAT31(local_14._1_3_,uVar1);
    }
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      uVar1 = TheTruncateItCalls();
      local_18 = CONCAT31(local_18._1_3_,uVar1);
    }
    local_1c = 0xffffffff;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      if (iVar2 - 1U < 0xe) {
        local_1c = *(undefined4 *)(&DAT_008070b0 + (iVar2 - 1U) * 0x24);
      }
    }
    iVar2 = -1;
    local_8 = -1;
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      lua_tonumber();
      iVar3 = TheTruncateItCalls();
      if (iVar3 - 1U < 10) {
        iVar2 = (&DAT_00807060)[(iVar3 - 1U) * 2];
        local_8 = iVar2;
      }
    }
    local_20 = -1;
    if ((-1 < iVar2) && (iVar3 = lua_isnumber(), iVar3 != 0)) {
      lua_tonumber();
      iVar3 = TheTruncateItCalls();
      iVar3 = iVar3 + -1;
      uVar4 = 0;
      piVar5 = DAT_00c0db90;
      if (DAT_00c0db94 != 0) {
        do {
          if (((int)uVar4 < 0) || (piVar6 = piVar5, (int)DAT_00c0db94 <= (int)uVar4)) {
            piVar6 = (int *)0x0;
          }
          if ((*piVar6 == iVar2) && ((*(byte *)(piVar6 + 5) & 2) == 0)) {
            if (iVar3 == 0) {
              local_20 = piVar6[1];
              local_c = piVar5;
              break;
            }
            iVar3 = iVar3 + -1;
          }
          uVar4 = uVar4 + 1;
          local_c = piVar5 + 0x1d;
          piVar5 = local_c;
        } while (uVar4 < DAT_00c0db94);
      }
    }
    iVar3 = 0;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      iVar3 = TheTruncateItCalls();
      iVar3 = iVar3 * 0x32;
    }
    local_c = (int *)0x0;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      local_c = (int *)TheTruncateItCalls();
    }
    uVar7 = 0xffffffff;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      uVar7 = TheTruncateItCalls();
    }
    local_3c = 0;
    local_38 = 0;
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0xffffffff;
    CDataStore_AppendU32(600);
    CDataStore_Append8_SendIgnoredGuid(local_34[3],local_24);
    CDataStore_AppendU32(iVar3);
    Store_Store_AppendBytesOrInvalidParam(local_10);
    CDataStore_AppendU8(local_14);
    CDataStore_AppendU8(local_18);
    CDataStore_AppendU32(local_1c);
    CDataStore_AppendU32(local_8);
    CDataStore_AppendU32(local_20);
    CDataStore_AppendU32(uVar7);
    CDataStore_AppendU8(local_c);
    local_34[2] = 0;
    TheSendFanIn();
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00b72638 = iVar2 + 5000;
    if (local_34[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_3c,&local_38,local_34);
    }
  }
  return 0;
}

