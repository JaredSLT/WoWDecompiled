
/* re-ui.md: GetContainerItemInfo is this address */

undefined4 __fastcall GetContainerItemInfo(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  double dVar4;
  undefined1 auStack_138 [268];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined *puStack_14;
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__GetContainerItemInfo_inde_0084d860);
    return 0;
  }
  iVar1 = ContainerFrame_ResolveBagSlot(auStack_28,auStack_2c);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)Bag_C_ItemAtSlot();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  pcStack_1c = (char *)ItemRecord_StringAtPlus4();
  puStack_14 = &DAT_00833184;
  if (*pcStack_1c == '\0') {
    puStack_14 = &DAT_00882748;
  }
  uVar3 = ItemIcon_DisplayIdOrQuestion();
  SStr_PrintfVaStack(auStack_138,0x104,s__s_s_s_008362d8,pcStack_1c,puStack_14,uVar3);
  Lua_PushCStringOrNil();
  lua_pushnumber((double)*(int *)(piVar2[0x45] + 0x20));
  if ((*(byte *)(piVar2 + 0xc5) & 1) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  uStack_20 = 0;
  pcStack_1c = (char *)0x0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(piVar2[2] + 0xc),&uStack_20,0,0,0);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
    dVar4 = -1.0;
  }
  else {
    dVar4 = (double)*(int *)(iVar1 + 0x1c);
  }
  lua_pushnumber(dVar4);
  iVar1 = (**(code **)(*piVar2 + 0x74))();
  if ((iVar1 == 0) && (*(int *)(piVar2[0x45] + 0x9c) == 0)) {
    Lua_lua_pushnil();
    return 5;
  }
  lua_pushnumber(0,0x3ff00000);
  return 5;
}

