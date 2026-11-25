
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_GetBackdropBorderColor(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar4 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))();
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar4 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar4 = (int *)0x0;
  }
  if (piVar4[0x6b] != 0) {
    uVar1 = *(uint *)(piVar4[0x6b] + 100);
    lua_pushnumber((double)((float)(uVar1 >> 0x10 & 0xff) * _DAT_0081c6b4));
    lua_pushnumber((double)((float)(uVar1 >> 8 & 0xff) * _DAT_0081c6b4));
    lua_pushnumber((double)((float)(uVar1 & 0xff) * _DAT_0081c6b4));
    lua_pushnumber((double)((float)(uVar1 >> 0x18) * _DAT_0081c6b4));
    return 4;
  }
  return 0;
}

