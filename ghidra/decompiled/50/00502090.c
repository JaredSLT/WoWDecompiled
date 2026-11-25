
undefined4 __fastcall GetQuestItemLink(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tostring_Index2adr();
      iVar1 = QuestItem_IdForType();
      if (iVar1 != 0) {
        uStack_20 = 0;
        uStack_1c = 0;
        iStack_14 = ItemStats_GetOrQuery(iVar1,&uStack_20,0,0,0);
        if (iStack_14 != 0) {
          ITEM_SUFFIX_TEMPLATE(iVar1,0);
          FormatItemLink(0,0,0,auStack_120);
          Lua_PushCStringOrNil();
          return 1;
        }
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__GetQuestItemLink__type___i_0084ee10);
  return 0;
}

