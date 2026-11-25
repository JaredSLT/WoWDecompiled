
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetPetHappiness(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x4c9);
  if (iVar1 != 0) {
    iVar2 = Player_C_IsPlayerOrClass3Pet();
    if (iVar2 != 0) {
      iVar2 = Unit_PetPersonalityId();
      if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d9e4)) &&
          (iVar2 = *(int *)(DAT_00c0d9e0 + iVar2 * 4), iVar2 != 0)) ||
         ((0 < DAT_00c0d9e4 && (iVar2 = *(int *)(DAT_00c0d9e0 + 4), iVar2 != 0)))) {
        uVar4 = 0;
        piVar3 = (int *)(iVar2 + 0x28);
        do {
          if (*(int *)(*(int *)(iVar1 + 0x110) + 0x54) < *piVar3) break;
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar4 < 3);
        lua_pushnumber((double)uVar4);
        if (uVar4 != 0) {
          lua_pushnumber((double)(*(float *)(iVar2 + 0x30 + uVar4 * 4) * _DAT_00806b10));
          lua_pushnumber((double)*(float *)(iVar2 + 0x3c + uVar4 * 4));
          return 3;
        }
        goto LAB_004be9e9;
      }
    }
  }
  Lua_lua_pushnil();
LAB_004be9e9:
  lua_pushnumber(0,0x40590000);
  lua_pushnumber(0,0);
  return 3;
}

