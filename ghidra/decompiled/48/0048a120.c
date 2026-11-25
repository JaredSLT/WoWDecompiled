
undefined4 __fastcall InitiateTrade(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__InitiateTrade__unit___008426ec);
  }
  else {
    lua_tostring_Index2adr();
    lVar3 = ScriptEvents_ResolveUnitToken();
    if (lVar3 != 0) {
      uVar5 = 0x90;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar4,uVar5);
      if (iVar2 != 0) {
        cVar1 = Unit_C_IsDeadOrGhost();
        if (cVar1 != '\0') {
          Player_C_FormatIndexedMessage(0x7e);
          return 0;
        }
      }
      CmsgInitiateTrade_SendGuid(lVar3);
      return 0;
    }
  }
  return 0;
}

