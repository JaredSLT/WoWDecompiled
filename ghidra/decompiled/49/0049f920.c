
undefined4 __fastcall SendAddonMessage(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_820 [2048];
  int local_20;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar6,uVar7);
  if (iVar1 == 0) {
    return 0;
  }
  pcVar2 = (char *)lua_tostring_Index2adr();
  pcVar3 = (char *)lua_tostring_Index2adr();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_00882748;
  }
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_00882748;
  }
  if ((*pcVar2 == '\0') && (*pcVar3 == '\0')) {
    luaL_error(param_1,s_Usage__SendAddonMessage__prefix__00844b64);
    return 0;
  }
  SStr_PrintfVaStack(local_820,0x800,s__s__s_00844b5c,pcVar2,pcVar3);
  puVar4 = (undefined1 *)SStr_Chr_EqualsScan();
  while (puVar4 != (undefined1 *)0x0) {
    if (puVar4[1] != '|') {
      if (puVar4[1] != 'c') {
        luaL_error(param_1,s_Invalid_escape_code_in_chat_mess_00844a4c);
        return 0;
      }
      iVar1 = SStr_FindSubstrCmpN_Alt();
      if (iVar1 == 0) {
        *puVar4 = 0;
        break;
      }
    }
    puVar4 = (undefined1 *)SStr_Chr_EqualsScan();
  }
  local_20 = 1;
  iVar5 = Lua_TypeTagIs3Or4();
  iVar1 = 1;
  if (iVar5 != 0) {
    lua_tostring_Index2adr();
    iVar1 = LookupChatTypeIdByName();
    if (iVar1 == 0) {
LAB_0049fa53:
      luaL_error(param_1,s_Unknown_addon_chat_type_00844b44);
      return 0;
    }
    if (local_20 == 1) {
LAB_0049fa86:
      if (local_20 == 2) goto LAB_0049fa8b;
    }
    else {
      if (local_20 != 2) {
        if ((local_20 != 3) && (local_20 != 0x5c)) goto LAB_0049fa53;
        goto LAB_0049fa86;
      }
LAB_0049fa8b:
      if (DAT_00b713e0 == 0) {
        iVar1 = 1;
        goto LAB_0049fa9f;
      }
    }
    iVar1 = local_20;
    if (local_20 != 1) goto LAB_0049faad;
  }
LAB_0049fa9f:
  if (DAT_00bc6f48 == 0 && DAT_00bc6f4c == 0) {
    return 0;
  }
LAB_0049faad:
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x95);
  CDataStore_AppendU32(iVar1);
  CDataStore_AppendU32_SendChat(0xffffffff);
  Store_Store_AppendBytesOrInvalidParam(local_820);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return 0;
}

