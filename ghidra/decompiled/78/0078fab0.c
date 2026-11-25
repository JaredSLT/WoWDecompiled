
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall StatusBar_GetStatusBarColor(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
  if (DAT_00cf4e5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4e5c = DAT_00ceef6c;
  }
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      goto LAB_0078fb48;
    }
    cVar4 = (**(code **)(*piVar6 + 0x10))();
    if (cVar4 != '\0') goto LAB_0078fb48;
  }
  luaL_error(param_1);
  piVar6 = (int *)0x0;
LAB_0078fb48:
  local_8 = 0;
  if (piVar6[0xc9] == 0) {
    local_8 = 0xffffffff;
  }
  else {
    UiRegion_ReadPackedColor();
  }
  fVar1 = (float)(local_8 >> 0x18) * _DAT_0081c6b4;
  fVar2 = (float)(local_8 >> 8 & 0xff) * _DAT_0081c6b4;
  fVar3 = (float)(local_8 & 0xff) * _DAT_0081c6b4;
  lua_pushnumber((double)((float)(local_8 >> 0x10 & 0xff) * _DAT_0081c6b4));
  lua_pushnumber((double)fVar2);
  lua_pushnumber((double)fVar3);
  lua_pushnumber((double)fVar1);
  return 4;
}

