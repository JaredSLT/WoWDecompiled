
undefined4 __fastcall PickupPetAction(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PickupPetAction_index__0084793c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar3 = iVar1 - 1;
  if (10 < uVar3) {
    luaL_error(param_1,s_Invalid_slot_in_PickupPetAction_0084791c);
    return 0;
  }
  iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x3cf);
  iVar1 = DAT_00b4e2f8;
  if ((iVar2 != 0) && ((*(byte *)(*(int *)(iVar2 + 0x110) + 0xa3) & 1) == 0)) {
    INTERFACESOUND_CURSORDROPOBJECT();
    if (iVar1 != 0) {
      PetInfo_PlaceThenGrabBarSlot();
      return 0;
    }
    if ((DAT_00b714a0 != 0 || DAT_00b714a4 != 0) && (uVar3 < 10)) {
      if (uVar3 * 4 != -0xb71438) {
        PetAction_CursorGrab();
        if ((*(byte *)((int)&DAT_00b71438 + uVar3 * 4 + 3) & 0x3f) == 1) {
          PetInfo_PlaceActionSend174(1);
        }
      }
    }
  }
  return 0;
}

