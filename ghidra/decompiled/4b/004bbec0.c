
undefined4 __fastcall SetRaidTarget(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  longlong local_10;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__SetRaidTarget_unit__index_00847578);
  }
  else {
    lua_tostring_Index2adr();
    local_10 = ScriptEvents_ResolveUnitToken();
    if (local_10 != 0) {
      lua_tonumber();
      uVar3 = TheTruncateItCalls();
      uVar3 = (uVar3 & 0xff) - 1;
      if (uVar3 < 8) {
        if (local_10 != 0) {
          iVar2 = RaidInfo_MatchMemberOrSummon();
          if (iVar2 == 0) {
            iVar2 = PartyFrame_IsMemberOrPet();
            if (iVar2 == 0) {
              uVar5 = 0x90;
              uVar4 = TheActivePlayerGetter(0x90);
              local_8 = TheTypedLookup(uVar4,uVar5);
              iVar2 = TheTypedLookup(local_10,0x372);
              if ((local_8 == 0) || (iVar2 == 0)) {
LAB_004bbfd2:
                Player_C_FormatIndexedMessage(0x1c5);
                return 0;
              }
              if ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 4 & 1) != 0) {
                cVar1 = Unit_C_PlayersShareFaction(iVar2);
                if ((cVar1 == '\0') && (iVar2 != local_8)) goto LAB_004bbfd2;
              }
            }
          }
        }
      }
      else {
        uVar3 = RaidTarget_IndexForGuid(local_10);
        local_10 = 0;
      }
      if (uVar3 < 8) {
        local_24 = 0;
        local_20 = 0;
        local_1c[0] = 0;
        local_1c[1] = 0;
        local_1c[2] = 0xffffffff;
        CDataStore_AppendU32(0x321);
        CDataStore_AppendU8(uVar3);
        CDataStore_Append8_SendIgnoredGuid(local_10);
        local_1c[2] = 0;
        TheSendFanIn();
        if (local_1c[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
          return 0;
        }
      }
    }
  }
  return 0;
}

