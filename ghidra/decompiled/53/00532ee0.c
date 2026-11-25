
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SetInventoryItem(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  uint uStack_30;
  int *apiStack_2c [2];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_3c = (int *)DAT_00c0d414;
  uStack_1c = param_1;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar4 = (int *)lua_touserdata();
    piStack_34 = piVar4;
    Lua_lua_settop();
    if ((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x10))(), cVar2 == '\0'))
    goto LAB_00532f7c;
    piStack_14 = piStack_34;
  }
  else {
LAB_00532f7c:
    luaL_error(param_1);
    piStack_14 = (int *)0x0;
  }
  piStack_3c = (int *)0x0;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetInventoryItem_unit__sl_008552dc);
    return 0;
  }
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
LAB_0053344c:
    luaL_error(param_1,s_Invalid_inventory_slot_in_SetInv_008552b0);
    return 0;
  }
  lua_tonumber();
  piStack_34 = (int *)TheTruncateItCalls();
  if (((((((int)piStack_34 < 0) || (0x16 < (int)piStack_34)) &&
        (((int)piStack_34 < 0x27 || (0x3e < (int)piStack_34)))) &&
       (((int)piStack_34 < 0x3f || (0x44 < (int)piStack_34)))) &&
      (((int)piStack_34 < 0x51 || (0x70 < (int)piStack_34)))) && (piStack_34 != (int *)0xffffffff))
  goto LAB_0053344c;
  uStack_20 = 0;
  iVar3 = lua_isnumber();
  if ((iVar3 != 0) && (fVar11 = (float10)lua_tonumber(), (float10)_DAT_00802970 < fVar11)) {
    uStack_20 = 1;
  }
  lua_tostring_Index2adr();
  piVar4 = (int *)ScriptEvents_LookupUnit();
  cVar2 = Player_C_CanInspectUnit();
  if (cVar2 != '\0') {
    if (piStack_34 == (int *)0xffffffff) {
      uVar1 = *(undefined4 *)piVar4[2];
      uStack_4c = ((undefined4 *)piVar4[2])[1];
      lVar12 = TheActivePlayerGetter();
      if (lVar12 == CONCAT44(uStack_4c,uVar1)) {
        uVar1 = *(undefined4 *)piVar4[2];
        uStack_4c = ((undefined4 *)piVar4[2])[1];
        lVar12 = TheActivePlayerGetter();
        if (lVar12 == CONCAT44(uStack_4c,uVar1)) {
          uVar9 = *(uint *)(piVar4[0x39a] + 0x102c);
          goto LAB_005330c5;
        }
      }
      uVar9 = 0;
LAB_005330c5:
      if (uVar9 != 0) {
        uVar13 = (ulonglong)uVar9;
        (**(code **)(*piVar4 + 0x10))(uVar9,0);
        iVar3 = Bag_C_SumStackField20(uVar13);
        if (iVar3 != 0) {
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_38 = *(undefined4 *)piVar4[2];
          piStack_34 = (int *)((undefined4 *)piVar4[2])[1];
          Tooltip_SetItem(uVar9,&uStack_38,&uStack_40,0,0,0,0,0,0);
          lua_pushnumber(0,0x3ff00000);
          Lua_lua_pushnil();
          return 2;
        }
      }
      Lua_lua_pushnil();
      Lua_lua_pushnil();
      return 2;
    }
    iVar3 = Bag_C_ItemAtSlot();
    if (iVar3 != 0) {
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      iVar5 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),&uStack_38,0,0,0);
      if (((iVar5 == 0) || (*(int *)(iVar5 + 0x144) == 0)) ||
         (*(int *)(*(int *)(iVar3 + 0x114) + 0x28) != 0)) {
        iStack_24 = 0;
        apiStack_2c[0] = (int *)0x0;
        piStack_34 = (int *)0x0;
        ItemStats_ReturnLatestOpenSpellWindow(apiStack_2c,&piStack_34);
        if (((piStack_34 != (int *)0x0) && (iStack_24 != 0)) && (apiStack_2c[0] != (int *)0x0)) {
          Tooltip_ZeroItemFieldsExceptNeg1();
          iVar5 = thunk_ServerLink_TruncTickOrTsc();
          piStack_14[0x102] = (int)apiStack_2c[0] + (iStack_24 - iVar5);
          puVar8 = *(undefined4 **)(iVar3 + 8);
          uStack_40 = *puVar8;
          piStack_3c = (int *)puVar8[1];
          puVar6 = (undefined4 *)piVar4[2];
          uStack_18 = *puVar6;
          piStack_14 = (int *)puVar6[1];
          piStack_3c = (int *)Tooltip_SetItem(puVar8[3],&uStack_18,&uStack_40,uStack_20,0,1,0,*puVar6,
                                           puVar6[1]);
          goto LAB_005332b2;
        }
        puVar6 = *(undefined4 **)(iVar3 + 8);
        uStack_48 = *puVar6;
        puVar7 = (uint *)piVar4[2];
        uStack_44 = puVar6[1];
        uStack_50 = *puVar7;
        uStack_4c = puVar7[1];
        uVar14 = *(undefined8 *)puVar7;
        puVar8 = &uStack_48;
        puVar7 = &uStack_50;
      }
      else {
        puVar6 = *(undefined4 **)(iVar3 + 8);
        uStack_38 = *puVar6;
        puVar7 = (uint *)piVar4[2];
        piStack_34 = (int *)puVar6[1];
        uStack_30 = *puVar7;
        apiStack_2c[0] = (int *)puVar7[1];
        uVar14 = *(undefined8 *)puVar7;
        puVar8 = &uStack_38;
        puVar7 = &uStack_30;
      }
      Tooltip_SetItem(puVar6[3],puVar7,puVar8,uStack_20,0,0,0,uVar14);
LAB_005332b2:
      lua_pushnumber(0,0x3ff00000);
      if (piStack_3c == (int *)0x0) {
        Lua_lua_pushnil();
      }
      else {
        lua_pushnumber(0,0x3ff00000);
      }
      uStack_50 = MerchantFrame_ItemRepairCost();
      uStack_4c = 0;
      lua_pushnumber((double)uStack_50);
      return 3;
    }
    piStack_3c = (int *)Player_C_VisibleItemSlot();
    if ((piStack_3c != (int *)0x0) && (piStack_3c[2] != 0)) {
      uStack_50 = 0;
      uStack_4c = 0;
      iVar3 = ItemStats_GetOrQuery(piStack_3c[2],&uStack_50,0,0,0);
      if (iVar3 != 0) {
        piVar10 = piStack_14 + 0xf4;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
        }
        piVar10 = piStack_14 + 0xfb;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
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
        piStack_14[0x109] = (uint)*(ushort *)(piStack_3c + 10);
        uVar9 = 0;
        apiStack_2c[0] = piStack_3c + 3;
        do {
          (piStack_14 + 0xf4)[uVar9] = *apiStack_2c[0];
          uVar9 = uVar9 + 1;
          apiStack_2c[0] = apiStack_2c[0] + 1;
        } while (uVar9 < 7);
        piStack_14[0x104] = *piStack_3c;
        piStack_14[0x105] = piStack_3c[1];
        puVar8 = (undefined4 *)piVar4[2];
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = *puVar8;
        uStack_44 = puVar8[1];
        Tooltip_SetItem(piStack_3c[2],&uStack_48,&uStack_50,uStack_20,0,1,0,*puVar8,puVar8[1]);
      }
      lua_pushnumber(0,0x3ff00000);
      goto LAB_0053342c;
    }
  }
  Lua_lua_pushnil();
LAB_0053342c:
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  return 3;
}

