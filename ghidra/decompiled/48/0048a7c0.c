
undefined4 __fastcall PromoteToPartyLeader(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PromoteToPartyLeader__uni_008427e0);
  }
  else {
    uVar4 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar4);
    lua_tostring_Index2adr();
    lVar3 = ScriptEvents_ResolveUnitToken();
    if ((iVar1 != 0) && (lVar3 != 0)) {
      Player_SendCmsgGroupSetLeader(lVar3);
      return 0;
    }
  }
  return 0;
}

