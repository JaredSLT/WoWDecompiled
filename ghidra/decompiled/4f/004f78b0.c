
int __fastcall GetCraftSpellFocus(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iStack_30;
  uint uStack_2c;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetCraftSpellFocus_index__0084d4dc);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00bdcfc0) {
    piVar2 = *(int **)(DAT_00bdcf78 + (iVar1 - 1U) * 4);
  }
  else {
    piVar2 = (int *)0x0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iStack_24 = TheTypedLookup(uVar3,uVar4);
  iStack_18 = 0;
  if ((piVar2 != (int *)0x0) && (iStack_24 != 0)) {
    iVar1 = *piVar2;
    if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
      piStack_1c = (int *)0x0;
    }
    else {
      piStack_1c = *(int **)(DAT_00c0d788 + iVar1 * 4);
      if (piStack_1c != (int *)0x0) {
        iVar1 = piStack_1c[0xf];
        if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d804)) &&
           (*(int *)(DAT_00c0d800 + iVar1 * 4) != 0)) {
          luaD_checkstack();
          Lua_PushCStringOrNil();
          lua_pushnumber(0,0x3ff00000);
          iStack_18 = 1;
        }
      }
    }
    piStack_14 = piStack_1c + 0x28;
    iStack_20 = 2;
    do {
      if (*piStack_14 != 0) {
        iStack_30 = *piStack_1c;
        uStack_2c = iStack_30 >> 0x1f | 0xb0000000;
        iVar1 = ItemStats_GetOrQuery(*piStack_14,&iStack_30,CraftInfo_RebuildIfParam2,0,0);
        if (iVar1 != 0) {
          luaD_checkstack();
          Lua_PushCStringOrNil();
          iVar1 = Bag_C_FindItemFixedPred(*piStack_14,0);
          if (iVar1 == 0) {
            Lua_lua_pushnil();
          }
          else {
            lua_pushnumber(0,0x3ff00000);
          }
          iStack_18 = iStack_18 + 1;
        }
      }
      piStack_14 = piStack_14 + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  return iStack_18 * 2;
}

