
/* WARNING: Removing unreachable block (ram,0x004c870d) */
/* WARNING: Removing unreachable block (ram,0x004c8721) */
/* WARNING: Removing unreachable block (ram,0x004c8726) */
/* WARNING: Removing unreachable block (ram,0x004c873a) */
/* WARNING: Removing unreachable block (ram,0x004c874d) */
/* WARNING: Removing unreachable block (ram,0x004c873f) */
/* WARNING: Removing unreachable block (ram,0x004c874f) */
/* WARNING: Removing unreachable block (ram,0x004c8757) */

undefined4 __fastcall GetInventoryItemCount(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int local_8;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemCount_uni_008489b4);
    return 0;
  }
  iVar3 = InventorySlot_StoreTruncMinus1_IfInBand();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_00848984);
    return 0;
  }
  lua_tostring_Index2adr();
  ScriptEvents_LookupUnit();
  cVar2 = Player_C_CanInspectUnit();
  if ((cVar2 == '\0') ||
     (piVar4 = (int *)Bag_C_ItemAtSlot(), uVar1 = DAT_00c0db94, piVar4 == (int *)0x0)) {
    uVar8 = 0x3ff00000;
  }
  else {
    if ((*(uint *)(piVar4[2] + 8) >> 2 & 1) == 0) {
      lua_pushnumber((double)*(int *)(piVar4[0x45] + 0x20));
      return 1;
    }
    uVar5 = 0;
    if (DAT_00c0db94 != 0) {
      local_8 = 0;
      do {
        if ((local_8 < 0) || ((int)DAT_00c0db94 <= (int)uVar5)) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(local_8 + DAT_00c0db90);
        }
        iVar3 = ItemStats_GetClass();
        if ((*piVar6 == iVar3) && (iVar3 = ItemStats_GetSubClass(), piVar6[1] == iVar3)) {
          if (((uint)piVar6[5] >> 2 & 1) != 0) {
            uVar7 = 0xffffffff;
            (**(code **)(*piVar4 + 0x10))(0xffffffff,0);
            iVar3 = Bag_C_SumStackField20(uVar7);
            if (0 < iVar3) {
              uVar7 = 0xffffffff;
              (**(code **)(*piVar4 + 0x10))(0xffffffff,0);
              iVar3 = Bag_C_SumStackField20(uVar7);
              lua_pushnumber((double)iVar3);
              return 1;
            }
            lua_pushnumber(0);
            return 1;
          }
          break;
        }
        uVar5 = uVar5 + 1;
        local_8 = local_8 + 0x74;
      } while (uVar5 < uVar1);
    }
    uVar8 = 0;
  }
  lua_pushnumber(0,uVar8);
  return 1;
}

