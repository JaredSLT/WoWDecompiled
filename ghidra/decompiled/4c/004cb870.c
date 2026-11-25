
undefined4 __fastcall SetPetStablePaperdoll(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_20;
  int *piStack_14;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 != 5) {
    luaL_error(param_1,s_Usage__SetPetStablePaperdoll_cha_00848f78);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar3 = (int *)lua_touserdata();
  piStack_14 = piVar3;
  Lua_lua_settop();
  if (piVar3 == (int *)0x0) {
    luaL_error(param_1,s_SetPetStablePaperdoll____Couldn__00849014);
    return 0;
  }
  if (DAT_00be0a24 == 0) {
    DAT_00be0a24 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00be0a24;
  }
  cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00be0a24);
  if (cVar1 == '\0') {
    luaL_error(param_1,s_SetPetStablePaperdoll____Wrong_o_00848fd8);
    return 0;
  }
  if (DAT_00b72250 != -1) {
    if (DAT_00b72250 == 0) {
      return 0;
    }
    uVar4 = 0;
    if (DAT_00b72248 == 0) {
      return 0;
    }
    piVar3 = &DAT_00b720c8;
    while (*piVar3 != DAT_00b72250) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x19;
      if (DAT_00b72248 <= uVar4) {
        return 0;
      }
    }
    if (uVar4 != 0xffffffff) {
      if ((int)uVar4 < 0) {
        return 0;
      }
      if (DAT_00b72248 <= uVar4) {
        return 0;
      }
      if (uVar4 * 100 == -0xb720c8) {
        return 0;
      }
      uStack_20 = TheActivePlayerGetter();
      uVar6 = (&DAT_00b720d0)[uVar4 * 0x19];
      goto LAB_004cba0e;
    }
  }
  iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x199);
  if (((iVar2 != 0) && (iVar5 = Player_C_IsPlayerOrClass3Pet(), iVar5 != 0)) && (*(int *)(iVar2 + 0xb30) != 0)) {
    CharacterModelBase_Clear3e0Store3f0CreateIndexed(*(int *)(iVar2 + 0xb30));
    return 0;
  }
  uStack_20 = TheActivePlayerGetter();
  uVar6 = DAT_00b72060;
LAB_004cba0e:
  iVar2 = DBCache_CreatureStats_C_GetOrRequest(uVar6,&uStack_20,thunk_FrameScript_SignalEvent_4,0,0);
  if (iVar2 == 0) {
    return 0;
  }
  CharacterModelBase_Clear3e0Store3f0CreateIndexed(iVar2);
  return 0;
}

