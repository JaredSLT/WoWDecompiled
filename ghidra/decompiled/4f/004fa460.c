
undefined4 __fastcall ShowContainerSellCursor(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = IsTargeting();
  if ((cVar1 == '\0') && (iVar2 = InterfaceCursor_GetMode(), iVar2 == 1)) {
    iVar2 = lua_isnumber();
    if ((iVar2 != 0) && (iVar2 = lua_isnumber(), iVar2 != 0)) {
      iVar2 = ContainerFrame_ResolveBagSlot(&local_8,local_10);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = Bag_C_ItemAtSlot(local_8);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(byte *)(iVar2 + 0x314) & 1) != 0) {
        return 0;
      }
      GxPalette_StoreBe2c2cThenBlit();
      return 0;
    }
    luaL_error(param_1,s_Usage__ShowContainerSellCursor_i_0084d970);
  }
  return 0;
}

