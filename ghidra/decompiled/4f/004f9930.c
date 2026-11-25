
undefined4 __fastcall GetContainerItemLink(undefined4 param_1)

{
  int iVar1;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__GetContainerItemLink_inde_0084d88c);
    return 0;
  }
  iVar1 = ContainerFrame_ResolveBagSlot(&local_8,local_10);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = Bag_C_ItemAtSlot(local_8);
  if (iVar1 == 0) {
    return 0;
  }
  Item_FormatLinkWithSuffix();
  Lua_PushCStringOrNil();
  return 1;
}

