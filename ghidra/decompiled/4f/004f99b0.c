
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetContainerItemCooldown(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      iVar1 = ContainerFrame_ResolveBagSlot(&uStack_24,&uStack_1c);
      if (iVar1 != 0) {
        iStack_14 = Bag_C_ItemAtSlot();
        if (iStack_14 != 0) {
          uStack_28 = 0;
          uStack_24 = 0;
          iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iStack_14 + 8) + 0xc),&uStack_28,0,0,0);
          if (((iVar1 == 0) || (*(int *)(iVar1 + 0x144) == 0)) ||
             (*(int *)(*(int *)(iStack_14 + 0x114) + 0x28) != 0)) {
            uStack_1c = 0;
            uStack_20 = 0;
            uStack_24 = 0;
            ItemStats_ReturnLatestOpenSpellWindow(&uStack_1c,&uStack_24);
            uStack_18 = uStack_1c;
            iStack_14 = 0;
            lua_pushnumber((double)uStack_1c * _DAT_00801608);
            uStack_18 = uStack_20;
            iStack_14 = 0;
            lua_pushnumber((double)uStack_20 * _DAT_00801608);
            uStack_18 = uStack_24;
            iStack_14 = 0;
            lua_pushnumber((double)uStack_24);
            return 3;
          }
        }
      }
      lua_pushnumber(0,0);
      lua_pushnumber(0,0);
      lua_pushnumber(0,0);
      return 3;
    }
  }
  luaL_error(param_1,s_Usage__GetContainerItemCooldown__0084d8b8);
  return 0;
}

