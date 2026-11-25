
undefined4 __fastcall GetInventorySlotInfo(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    uVar3 = lua_tostring_Index2adr();
    iVar2 = DAT_00c0da04;
    iVar6 = 0;
    if (0 < DAT_00c0da04) {
      iVar5 = 0;
      do {
        if ((((-1 < iVar5) && (iVar6 < DAT_00c0da04)) &&
            (puVar1 = (undefined4 *)(iVar5 + DAT_00c0da00), puVar1 != (undefined4 *)0x0)) &&
           (iVar4 = SStr_CmpNI(*puVar1,uVar3,0x7fffffff), iVar4 == 0)) {
          lua_pushnumber((double)(int)puVar1[2]);
          Lua_PushCStringOrNil();
          if (puVar1[2] != 0x12) {
            Lua_lua_pushnil();
            return 3;
          }
          lua_pushnumber(0,0x3ff00000);
          return 3;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 < iVar2);
    }
  }
  luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_00848894);
  return 0;
}

