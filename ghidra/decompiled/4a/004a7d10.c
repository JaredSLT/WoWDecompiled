
uint __fastcall GetMapZones(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetMapZones_continentInde_008453e4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b6e664) {
    uVar2 = *(uint *)((iVar1 - 1U) * 0x10024 + 0xc + DAT_00b6e668);
  }
  else {
    uVar2 = 0;
  }
  luaD_checkstack();
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      GetMapZones_ZoneName();
      Lua_PushCStringOrNil();
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return uVar2;
}

