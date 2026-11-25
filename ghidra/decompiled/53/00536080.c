
undefined4 __fastcall SetMerchantCompareItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  uint uStack_1c;
  int iStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_24 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_20 = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iStack_24);
      if (cVar1 != '\0') {
        piStack_14 = piStack_20;
        goto LAB_00536131;
      }
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piStack_14 = (int *)0x0;
LAB_00536131:
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__SetMerchantCompareItem__s_00855600);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (((iVar2 < 0) || (DAT_00bddfa8 <= iVar2)) || (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0)) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = &DAT_00bdd118 + iVar2 * 7;
  }
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iStack_24 = TheTypedLookup(uVar6,uVar8);
  if (((iStack_24 != 0) && (puVar5 != (undefined4 *)0x0)) && (puVar5[1] != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    piVar3 = (int *)ItemStats_GetOrQuery(puVar5[1],&uStack_30,Tooltip_SetItemAndReflow,piStack_14,0);
    piStack_20 = piVar3;
    if (piVar3 != (int *)0x0) {
      iStack_18 = 0;
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        lua_tonumber();
        iStack_18 = TheTruncateItCalls();
        iStack_18 = iStack_18 + -1;
      }
      uStack_1c = 0;
      do {
        if ((((1 << ((byte)uStack_1c & 0x1f) & *(uint *)(&DAT_00809200 + piVar3[0xb] * 4)) != 0) &&
            (iVar2 = Bag_C_ItemAtSlot(uStack_1c), iVar2 != 0)) &&
           (iVar4 = ItemStats_GetClass(), iVar4 == *piStack_20)) {
          if (iStack_18 == 0) {
            puVar5 = *(undefined4 **)(iVar2 + 8);
            uStack_30 = *puVar5;
            uStack_2c = puVar5[1];
            uStack_28 = **(undefined4 **)(iStack_24 + 8);
            iStack_24 = (*(undefined4 **)(iStack_24 + 8))[1];
            Tooltip_SetItem(puVar5[3],&uStack_28,&uStack_30,0,1,0,0,0,0);
            lua_pushnumber(0,0x3ff00000);
            return 1;
          }
          iStack_18 = iStack_18 + -1;
        }
        uStack_1c = uStack_1c + 1;
        piVar3 = piStack_20;
      } while (uStack_1c < 0x13);
    }
  }
  Lua_lua_pushnil();
  return 1;
}

