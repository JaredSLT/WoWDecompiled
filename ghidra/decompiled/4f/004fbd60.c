
undefined4 Player_C_GetRepairAllCost(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint uStack_14;
  uint local_8;
  
  iVar2 = MerchantFrame_CanRepair();
  if (iVar2 == 0) {
    lua_pushnumber();
    return 1;
  }
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar8,uVar9);
  uVar7 = 0;
  if (iVar2 != 0) {
    local_8 = 0;
    bVar1 = false;
    do {
      iVar2 = Bag_C_ItemAtSlot();
      if ((((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 1 & 1) != 0)) &&
          ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0)) &&
         (*(int *)(*(int *)(iVar2 + 0x114) + 0xa4) != 0)) {
        iVar3 = MerchantFrame_ItemRepairCost();
        local_8 = local_8 + iVar3;
        if ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) {
          uVar4 = *(uint *)(*(int *)(iVar2 + 0x114) + 0xa0);
        }
        else {
          uVar4 = 0;
        }
        if (((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) &&
           (uVar4 < *(uint *)(*(int *)(iVar2 + 0x114) + 0xa4))) {
          bVar1 = true;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x13);
    uVar7 = 0x17;
    do {
      iVar2 = Bag_C_ItemAtSlot();
      if (((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 1 & 1) != 0)) &&
         (((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0 &&
          (*(int *)(*(int *)(iVar2 + 0x114) + 0xa4) != 0)))) {
        iVar3 = MerchantFrame_ItemRepairCost();
        local_8 = local_8 + iVar3;
        if ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) {
          uVar4 = *(uint *)(*(int *)(iVar2 + 0x114) + 0xa0);
        }
        else {
          uVar4 = 0;
        }
        if (((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) &&
           (uVar4 < *(uint *)(*(int *)(iVar2 + 0x114) + 0xa4))) {
          bVar1 = true;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x27);
    uStack_14 = 0x13;
    do {
      piVar5 = (int *)Bag_C_ItemAtSlot();
      if ((piVar5 != (int *)0x0) && (iVar2 = (**(code **)(*piVar5 + 0x10))(), iVar2 != 0)) {
        puVar6 = (uint *)(**(code **)(*piVar5 + 0x10))();
        uVar7 = 0;
        if (*puVar6 != 0) {
          do {
            iVar2 = Bag_C_ItemAtSlot();
            if ((((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 1 & 1) != 0)) &&
                ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0)) &&
               (*(int *)(*(int *)(iVar2 + 0x114) + 0xa4) != 0)) {
              iVar3 = MerchantFrame_ItemRepairCost();
              local_8 = local_8 + iVar3;
              if ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) {
                uVar4 = *(uint *)(*(int *)(iVar2 + 0x114) + 0xa0);
              }
              else {
                uVar4 = 0;
              }
              if (((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) &&
                 (uVar4 < *(uint *)(*(int *)(iVar2 + 0x114) + 0xa4))) {
                bVar1 = true;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *puVar6);
        }
      }
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < 0x17);
    lua_pushnumber((double)local_8);
    if (!bVar1) {
      Lua_lua_pushnil();
      return 2;
    }
    lua_pushnumber();
    return 2;
  }
  lua_pushnumber();
  return 1;
}

