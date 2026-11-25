
undefined4 __fastcall TogglePetAutocast(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TogglePetAutocast_index__00847980);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  iVar1 = DAT_00b4e2f8;
  if (10 < iVar2 - 1U) {
    luaL_error(param_1,s_Invalid_slot_in_TogglePetAutocas_0084795c);
    return 0;
  }
  INTERFACESOUND_CURSORDROPOBJECT();
  if (iVar1 != 0) {
    PetInfo_PlaceThenGrabBarSlot();
    return 0;
  }
  PetInfo_ToggleBit30_Send174();
  return 0;
}

