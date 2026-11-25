
undefined4 __fastcall GameTooltip_SetAction(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_58 [32];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_24 = DAT_00c0d414;
  uStack_18 = param_1;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    piStack_14 = piVar4;
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iStack_24);
      param_1 = uStack_18;
      if (cVar2 == '\0') {
        luaL_error(uStack_18,s_Wrong_object_type_for_member_fun_00847e98);
        piStack_14 = (int *)0x0;
        param_1 = uStack_18;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piStack_14 = (int *)0x0;
  }
  piVar4 = piStack_14;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetAction_slot__00855200);
    goto LAB_00532407;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  iVar3 = iVar3 + -1;
  ActionBar_FillLatestSpellWindow(&iStack_20,&iStack_24);
  GameTooltip_ResetLineFields();
  iVar5 = ActionBar_SlotRowF4Is4e();
  if (iVar5 != 0) {
    uVar6 = FrameScript_GetText(0);
    SStr_CopyCapped(auStack_58,uVar6,0x20);
    piStack_14 = (int *)0xffffffff;
    GameTooltip_AppendLineLeftNull(auStack_58,&piStack_14,0);
    piVar4[0x34] = 1;
    (**(code **)(*piVar4 + 0x88))();
    goto LAB_00532407;
  }
  uVar8 = (&DAT_00bc6980)[iVar3];
  if (uVar8 == 0) goto LAB_00532407;
  if ((uVar8 & 0xf0000000) == 0x80000000) {
    uVar6 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    iVar5 = TheTypedLookup(uVar9,uVar6);
    if (iVar5 != 0) {
      uVar8 = (&DAT_00bc6980)[iVar3];
      if ((uVar8 == 0) || ((uVar8 & 0xf0000000) != 0x80000000)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 & 0x7fffffff;
      }
      iStack_28 = iVar5 + 0x1d38;
      iStack_2c = Bag_C_FindItemFixedPred(uVar8,0);
      if (iStack_2c != 0) {
        Tooltip_ZeroItemFieldsExceptNeg1();
        if (((iStack_24 == 0) || (iStack_1c == 0)) || (iStack_20 == 0)) {
          iVar5 = 0;
        }
        else {
          iVar5 = thunk_ServerLink_TruncTickOrTsc();
          iVar5 = (iStack_1c + iStack_20) - iVar5;
        }
        piVar4[0x102] = iVar5;
        uVar8 = (&DAT_00bc6980)[iVar3];
        uStack_38 = 0;
        uStack_34 = 0;
        if ((uVar8 == 0) || ((uVar8 & 0xf0000000) != 0x80000000)) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar8 & 0x7fffffff;
        }
        iVar5 = ItemStats_GetOrQuery(uVar8,&uStack_38,0,0,0);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x144) != -1)) && (*(int *)(iVar5 + 0x144) != 0)) {
          uVar8 = (&DAT_00bc6980)[iVar3];
          if ((uVar8 == 0) || ((uVar8 & 0xf0000000) != 0x80000000)) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar8 & 0x7fffffff;
          }
          iVar3 = Bag_C_SumAbsField28(uVar8,0);
          piVar4[0x10a] = iVar3;
        }
        puVar1 = *(undefined4 **)(iStack_2c + 8);
        uStack_38 = *puVar1;
        uStack_34 = puVar1[1];
        uStack_30 = *puVar1;
        iStack_2c = puVar1[1];
        iVar3 = Tooltip_SetItem(puVar1[3],&uStack_30,&uStack_38,0,0,1,0,0,0);
        goto LAB_00532597;
      }
    }
    uVar8 = (&DAT_00bc6980)[iVar3];
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    if ((uVar8 == 0) || ((uVar8 & 0xf0000000) != 0x80000000)) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar8 & 0x7fffffff;
    }
    Tooltip_SetItem(uVar8,&uStack_30,&uStack_38,0,0,0,0,0,0);
  }
  else {
    if (uVar8 == 0) goto LAB_00532407;
    if ((uVar8 & 0xf0000000) != 0) {
      if ((uVar8 != 0) && ((uVar8 & 0xf0000000) == 0x40000000)) {
        Tooltip_SetIconHashLine_Field34(uVar8 & 0xbfffffff);
      }
      goto LAB_00532407;
    }
    uVar6 = 1;
    iVar3 = StormHashC4edb0_FindEqualName();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
      uVar6 = 0;
    }
    uVar7 = ActionBar_SpellFromSlotTag();
    if (((iStack_24 == 0) || (iStack_1c == 0)) || (iStack_20 == 0)) {
      Tooltip_SetSpell(uVar7,uVar6,0,0,1,0,0);
      goto LAB_00532407;
    }
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 1;
    uVar10 = 0;
    iVar3 = thunk_ServerLink_TruncTickOrTsc(0,1,0,0);
    iVar3 = Tooltip_SetSpell(uVar7,uVar6,(iStack_1c + iStack_20) - iVar3,uVar10,uVar11,uVar12,uVar13);
LAB_00532597:
    if (iVar3 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
LAB_00532407:
  Lua_lua_pushnil();
  return 1;
}

