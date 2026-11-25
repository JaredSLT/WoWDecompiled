
undefined4 __fastcall CastPetAction(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CastPetAction_index__008479d4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar3 = iVar1 - 1;
  if (10 < uVar3) {
    luaL_error(param_1,s_Invalid_slot_in_CastPetAction_008479b4);
    return 0;
  }
  iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x409);
  iVar1 = DAT_00b4e2f8;
  if ((iVar2 != 0) && ((*(byte *)(*(int *)(iVar2 + 0x110) + 0xa3) & 1) == 0)) {
    INTERFACESOUND_CURSORDROPOBJECT();
    if (iVar1 != 0) {
      PetInfo_PlaceThenGrabBarSlot();
      return 0;
    }
  }
  if (((DAT_00b714a0 != 0 || DAT_00b714a4 != 0) && (uVar3 < 10)) &&
     ((uVar3 & 0x3fffffff) != 0x3fd23af2)) {
    PetInfo_DispatchPetAction();
    MasterSoundEffects_PlayNamed();
  }
  return 0;
}

