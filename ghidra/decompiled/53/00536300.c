
undefined4 __fastcall SetBuybackItem(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_14;
  
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetBuybackItem_slot__00855634);
    return 0;
  }
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_14 = (int *)DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    piStack_1c = piVar4;
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(piStack_14);
      if (cVar2 != '\0') {
        piStack_14 = piStack_1c;
        goto LAB_005363d8;
      }
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  piStack_14 = (int *)0x0;
LAB_005363d8:
  uVar9 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar7,uVar9);
  lua_tonumber();
  iVar5 = TheTruncateItCalls();
  if (iVar5 - 1U < DAT_00bddfac) {
    uVar6 = (&DAT_00bddf24)[iVar5 - 1U];
  }
  else {
    uVar6 = 0;
  }
  if ((((iVar3 != 0) && (uVar6 != 0)) && (uVar6 < *(uint *)(iVar3 + 0x1d38))) &&
     (*(int *)(*(int *)(iVar3 + 0x1d3c) + uVar6 * 8) != 0 ||
      *(int *)(*(int *)(iVar3 + 0x1d3c) + 4 + uVar6 * 8) != 0)) {
    iVar5 = Bag_C_ItemAtSlot(uVar6);
    if (iVar5 != 0) {
      puVar1 = *(undefined4 **)(iVar5 + 8);
      uStack_20 = *puVar1;
      piStack_1c = (int *)puVar1[1];
      uStack_28 = **(undefined4 **)(iVar3 + 8);
      uStack_24 = (*(undefined4 **)(iVar3 + 8))[1];
      Tooltip_SetItem(puVar1[3],&uStack_28,&uStack_20,0,0,0,0,0,0);
    }
  }
  return 0;
}

