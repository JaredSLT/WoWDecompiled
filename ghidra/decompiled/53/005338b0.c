
undefined4 __fastcall GameTooltip_SetTrainerService(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_14 = (int *)DAT_00c0d414;
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    piStack_1c = piVar6;
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar4 = (**(code **)(*piVar6 + 0x10))(piStack_14);
      if (cVar4 != '\0') {
        piStack_14 = piStack_1c;
        goto LAB_00533961;
      }
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piStack_14 = (int *)0x0;
LAB_00533961:
  iVar5 = lua_isnumber();
  if (iVar5 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    piVar6 = (int *)GetTrainerService_RowPtr();
    if ((((piVar6 != (int *)0x0) && (iVar5 = *piVar6, -1 < iVar5)) && (iVar5 <= DAT_00c0d78c)) &&
       (puVar1 = *(undefined4 **)(DAT_00c0d788 + iVar5 * 4), puVar1 != (undefined4 *)0x0)) {
      iVar5 = 0;
      piVar6 = puVar1 + 0x3d;
      while (((*piVar6 != 0x24 && (*piVar6 != 0x39)) ||
             ((iVar2 = piVar6[0x30], iVar2 < 0 ||
              ((DAT_00c0d78c < iVar2 ||
               (piVar3 = *(int **)(DAT_00c0d788 + iVar2 * 4), piVar3 == (int *)0x0))))))) {
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
        if (2 < iVar5) {
          Tooltip_SetSpell(*puVar1,0,0,0,0,0,0);
          return 0;
        }
      }
      if (((*(byte *)(piVar3 + 6) & 0x20) != 0) && (piVar3[0x3d] == 0x18)) {
        iStack_28 = *piVar3;
        uStack_24 = iStack_28 >> 0x1f | 0xb0000000;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        Tooltip_SetItem(piVar3[iVar5 + 0x67],&iStack_28,&uStack_20,0,0,0,0,0,0);
        return 0;
      }
      Tooltip_SetSpell(*piVar3,0,0,puVar1[iVar5 + 0x3d] == 0x39,0,0,0);
      return 0;
    }
  }
  luaL_error(param_1,s_Invalid_trainer_service_in_SetTr_008553a4);
  return 0;
}

