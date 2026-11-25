
undefined4 __fastcall GetBattlefieldInfo(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  undefined8 uVar3;
  undefined4 uVar4;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldInfo_index__00845c48);
    return 0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar2 = GetBattlefieldInfo_Count();
  if (uVar2 <= extraout_ECX) {
    return 0;
  }
  iVar1 = GetBattlefieldInfo_ValueAt();
  lua_pushnumber((double)iVar1);
  return 1;
}

