
undefined4 __fastcall GetCraftDescription(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetCraftDescription_index_0084d500);
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  if ((((iVar3 - 1U < DAT_00bdcfc0) &&
       (piVar4 = *(int **)(DAT_00bdcf78 + (iVar3 - 1U) * 4), piVar4 != (int *)0x0)) &&
      (iVar3 = *piVar4, -1 < iVar3)) && (iVar3 <= DAT_00c0d78c)) {
    iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4);
    if (iVar3 != 0) {
      pcVar1 = *(char **)(iVar3 + 0x228 + DAT_00c0e080 * 4);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        Spell_ExpandDescText(0x400,DAT_00bdcfb8 == 1,0,0,1,0);
        Lua_PushCStringOrNil();
        return 1;
      }
      uVar5 = 0;
      piVar4 = (int *)(iVar3 + 0xf4);
      do {
        if (((*piVar4 == 0x24) || (*piVar4 == 0x39)) &&
           ((iVar2 = piVar4[0x30], -1 < iVar2 &&
            ((iVar2 <= DAT_00c0d78c && (*(int *)(DAT_00c0d788 + iVar2 * 4) != 0)))))) {
          Spell_ExpandDescText(0x400,*(int *)(iVar3 + 0xf4 + uVar5 * 4) == 0x39,0,0,1,0);
          Lua_PushCStringOrNil();
          return 1;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < 3);
    }
  }
  Lua_lua_pushnil();
  return 1;
}

