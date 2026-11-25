
undefined4 __fastcall FollowUnit(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__FollowUnit__unit___008426b4);
    return 0;
  }
  iVar1 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x5af);
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uStack_18 = **(undefined4 **)(iVar2 + 8);
    uStack_14 = (*(undefined4 **)(iVar2 + 8))[1];
    Unit_C_BeginInteraction(&uStack_18,3);
    return 0;
  }
  Player_C_FormatIndexedMessage(0xb8);
  return 0;
}

