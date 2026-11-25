
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Lua_lmathlib_math_random(undefined4 param_1)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  
  iVar2 = _rand();
  dVar1 = (double)(iVar2 % 0x7fff) * _PTR_DAT_00822d38;
  iVar2 = Lua_lua_gettop();
  if (iVar2 == 0) {
    lua_pushnumber(dVar1);
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      uVar3 = luaL_error(param_1,s_wrong_number_of_arguments_00882188);
      return uVar3;
    }
    uVar5 = CONCAT44(unaff_EBX,unaff_EDI);
    luaL_checknumber();
    iVar2 = TheTruncateItCalls(uVar5);
    luaL_checknumber();
    iVar4 = TheTruncateItCalls();
    if (iVar4 < iVar2) {
      luaL_argerror();
    }
    Crt_RoundDoubleViaFrnd((double)((iVar4 - iVar2) + 1) * dVar1);
    iVar4 = TheTruncateItCalls();
    lua_pushnumber((double)(iVar4 + iVar2));
    return 1;
  }
  luaL_checknumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 < 1) {
    luaL_argerror();
  }
  Crt_RoundDoubleViaFrnd((double)iVar2 * dVar1);
  iVar2 = TheTruncateItCalls();
  lua_pushnumber((double)(iVar2 + 1));
  return 1;
}

