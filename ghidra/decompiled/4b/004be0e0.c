
undefined4 __fastcall IsPetAttackActive(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__IsPetAttackActive_index__008478fc);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if ((DAT_00b714a0 != 0 || DAT_00b714a4 != 0) && (uVar2 < 10)) {
    if ((&DAT_00b71438 + uVar2 != (uint *)0x0) &&
       ((((*(byte *)((int)&DAT_00b71438 + uVar2 * 4 + 3) & 0x3f) == 7 &&
         (((&DAT_00b71438)[uVar2] & 0xffff) == 2)) && (DAT_00b714b0 != 0)))) {
      lua_pushboolean();
      return 1;
    }
  }
  lua_pushboolean();
  return 1;
}

