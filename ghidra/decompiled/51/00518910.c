
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall UnitRangedDamage(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  longlong lVar5;
  double dVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitRangedDamage__unit___008511c0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if (iVar1 == 0) {
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    uVar3 = 0;
  }
  else {
    uStack_20 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x1e8);
    uStack_1c = 0;
    lua_pushnumber((double)((float)uStack_20 * _DAT_00801360));
    lua_pushnumber((double)*(float *)(*(int *)(iVar1 + 0x110) + 0x294));
    lua_pushnumber((double)*(float *)(*(int *)(iVar1 + 0x110) + 0x298));
    if ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0) {
      iStack_14 = 0;
      iVar2 = Player_C_VisibleItemSlot();
      if (iVar2 != 0) {
        uStack_28 = 0;
        uStack_24 = 0;
        iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 8),&uStack_28,0,0,0);
        if (iVar2 != 0) {
          uVar3 = 0;
          pfVar4 = (float *)(iVar2 + 0xb8);
          do {
            if (DAT_007ffd74 < *pfVar4) {
              iStack_14 = *(int *)(iVar2 + 0xe0 + uVar3 * 4);
              break;
            }
            uVar3 = uVar3 + 1;
            pfVar4 = pfVar4 + 1;
          } while (uVar3 < 5);
        }
      }
      uStack_20 = **(undefined4 **)(iVar1 + 8);
      uStack_1c = (*(undefined4 **)(iVar1 + 8))[1];
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == CONCAT44(uStack_1c,uStack_20)) {
        uStack_1c = *(int *)(*(int *)(iVar1 + 0xe68) + 0xfd4 + iStack_14 * 4);
      }
      else {
        uStack_1c = 0;
      }
      lua_pushnumber((double)(int)uStack_1c);
      uStack_20 = **(undefined4 **)(iVar1 + 8);
      uStack_1c = (*(undefined4 **)(iVar1 + 8))[1];
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == CONCAT44(uStack_1c,uStack_20)) {
        uStack_1c = *(int *)(*(int *)(iVar1 + 0xe68) + 0xff0 + iStack_14 * 4);
      }
      else {
        uStack_1c = 0;
      }
      lua_pushnumber((double)(int)uStack_1c);
      uStack_20 = **(uint **)(iVar1 + 8);
      uStack_1c = (*(uint **)(iVar1 + 8))[1];
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == CONCAT44(uStack_1c,uStack_20)) {
        dVar6 = (double)*(float *)(*(int *)(iVar1 + 0xe68) + 0x100c + iStack_14 * 4);
      }
      else {
        dVar6 = (double)DAT_007ffd74;
      }
      goto LAB_00518b75;
    }
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    uVar3 = 0x3ff00000;
  }
  dVar6 = (double)((ulonglong)uVar3 << 0x20);
LAB_00518b75:
  lua_pushnumber(dVar6);
  return 6;
}

