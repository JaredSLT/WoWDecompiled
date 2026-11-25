
undefined4 __fastcall NotifyInspect(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uStack_18;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__NotifyInspect_unit__00842724);
  }
  else {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      lua_tostring_Index2adr();
      uStack_18 = ScriptEvents_ResolveUnitToken();
      SendIgnoredGuid_Opcode114_IfNonZero(&uStack_18);
      return 0;
    }
  }
  return 0;
}

