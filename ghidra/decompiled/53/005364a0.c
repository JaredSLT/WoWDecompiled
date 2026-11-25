
undefined4 __fastcall SetLootRollItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_24 = DAT_00c0d414;
  uStack_1c = param_1;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piStack_14 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piStack_14 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piStack_14 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piStack_14 + 0x10))(iStack_24);
      param_1 = uStack_1c;
      if (cVar1 == '\0') {
        luaL_error(uStack_1c,s_Wrong_object_type_for_member_fun_00847e98);
        piStack_14 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piStack_14 = (int *)0x0;
  }
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar2 = LootRoll_FindBySlot();
    if (iVar2 != 0) {
      piVar4 = piStack_14 + 0xf4;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      piVar4 = piStack_14 + 0xfb;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      piStack_14[0x102] = 0;
      piStack_14[0x103] = 0;
      piStack_14[0x104] = 0;
      piStack_14[0x105] = 0;
      piStack_14[0x106] = 0;
      piStack_14[0x107] = 0;
      piStack_14[0x108] = 0;
      piStack_14[0x109] = 0;
      piStack_14[0x10a] = -1;
      piStack_14[0x10b] = 0;
      piStack_14[0x10c] = 0;
      piStack_14[0x10d] = 0;
      piStack_14[0x10e] = 0;
      piStack_14[0x108] = *(int *)(iVar2 + 0x24);
      piStack_14[0x109] = *(int *)(iVar2 + 0x20);
      uStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      Tooltip_SetItem(*(undefined4 *)(iVar2 + 0x1c),&uStack_20,&uStack_28,0,0,1,0,0,0);
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__SetLootRollItem_id__00855650);
  return 0;
}

