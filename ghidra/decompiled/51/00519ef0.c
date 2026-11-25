
undefined4 __fastcall SetPortraitTexture(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iStack_14 = DAT_00cf4cdc;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    uStack_20._4_4_ = piVar5;
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar3 = (**(code **)(*piVar5 + 0x10))(iStack_14);
      if (cVar3 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__SetPortraitTexture_textur_008513b8);
  }
  else {
    CSimpleTexture_LoadPathOrKeepCc(&DAT_00882748,0,DAT_00878cf0,0);
    lua_tostring_Index2adr();
    uStack_20 = ScriptEvents_ResolveUnitToken();
    if (uStack_20 != 0) {
      iVar4 = TheTypedLookup(uStack_20,0x7ea);
      if (iVar4 == 0) {
        if ((int *)((uint)uStack_20._4_4_ & 0xfffffff) != uStack_20._4_4_) {
          iVar4 = Group_PetRecordForGuid();
          if (iVar4 == 0) {
            return 0;
          }
          UNITPORTRAIT_ApplyOrPetTemp();
          return 0;
        }
        pcVar7 = PortraitButton_WatchGuidIfSet;
        puVar6 = &uStack_20;
        lVar2 = uStack_20;
      }
      else {
        uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 8);
        if ((uVar1 >> 3 & 1) != 0) {
          PortraitButton_BuildModel();
          return 0;
        }
        if ((uVar1 >> 7 & 1) == 0) {
          return 0;
        }
        pcVar7 = (code *)0x0;
        uStack_18 = 0;
        iStack_14 = 0;
        puVar6 = (undefined8 *)&uStack_18;
        lVar2 = **(longlong **)(iVar4 + 0x110);
      }
      iVar4 = NameCache_GetOrQuery(lVar2,puVar6,pcVar7,0,0);
      if (iVar4 != 0) {
        PLAYERPORTRAIT_ApplyOrTempName(*(undefined4 *)(iVar4 + 0x13c),*(undefined4 *)(iVar4 + 0x130),
                     *(undefined4 *)(iVar4 + 0x134));
        return 0;
      }
    }
  }
  return 0;
}

