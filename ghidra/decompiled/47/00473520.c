
undefined4 __fastcall RenameCharacter(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__RenameCharacter_index__na_008387f0);
  }
  else {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      pcVar2 = (char *)lua_tostring_Index2adr();
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        lua_tonumber();
        iVar1 = TheTruncateItCalls();
        iVar1 = iVar1 + -1;
        if ((-1 < iVar1) && (iVar1 < DAT_00b42140)) {
          iVar3 = DAT_00b42144 + iVar1 * 0x120;
          if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0xfc) & 0x4000) != 0)) {
            iVar3 = SStr_CmpNI(pcVar2,iVar3 + 8,0x7fffffff);
            if (iVar3 == 0) {
              FrameScript_SignalEventArgs(0x17,&DAT_0082e280,s_CHAR_CREATE_NAME_IN_USE_008387d8);
              return 0;
            }
            if (iVar1 < DAT_00b42140) {
              puVar4 = (undefined4 *)(iVar1 * 0x120 + DAT_00b42144);
            }
            else {
              puVar4 = (undefined4 *)0x0;
            }
            iVar1 = CHAR_RENAME_IN_PROGRESS(*puVar4,puVar4[1]);
            if (iVar1 != 0) {
              lua_pushnumber(0,0x3ff00000);
              return 1;
            }
            Lua_lua_pushnil();
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

