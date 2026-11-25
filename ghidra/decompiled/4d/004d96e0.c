
undefined4 __fastcall GetTrainerServiceAbilityReq(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  char local_110;
  undefined4 local_10f;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar4 = lua_isnumber();
  if ((iVar4 == 0) || (iVar4 = lua_isnumber(), iVar4 == 0)) {
    luaL_error(param_1,s_Usage__GetTrainerServiceAbilityR_0084a990);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  local_110 = DAT_00882748;
  puVar8 = &local_10f;
  for (iVar7 = 0x3f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  uVar10 = 0x90;
  *(undefined1 *)((int)puVar8 + 2) = 0;
  local_10 = 1;
  uVar9 = TheActivePlayerGetter(0x90);
  iVar7 = TheTypedLookup(uVar9,uVar10);
  piVar5 = (int *)GetTrainerService_RowPtr();
  local_c = piVar5;
  if ((((iVar7 != 0) && (piVar5 != (int *)0x0)) && (iVar4 - 1U < 3)) &&
     (((iVar1 = piVar5[iVar4 + 8], -1 < iVar1 && (iVar1 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)))) {
    pcVar2 = *(char **)(iVar1 + 0x204 + DAT_00c0e080 * 4);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      SStr_CopyCapped(&local_110,*(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4),0x100);
    }
    else {
      SStr_PrintfVaStack(&local_110,0x100,s__s___s__008468b0,
                   *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4),pcVar2);
    }
    iVar1 = *piVar5;
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) &&
       (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
      uVar6 = 0;
      piVar5 = (int *)(iVar1 + 0xf4);
      do {
        if (*piVar5 == 0x39) {
          iVar7 = TheTypedLookup(*(undefined4 *)(*(int *)(iVar7 + 0x110) + 8),
                                 *(undefined4 *)(*(int *)(iVar7 + 0x110) + 0xc),0x49b);
          break;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      if (((iVar7 != 0) && (cVar3 = Unit_TestSpellIdBitOrScan(local_c[iVar4 + 8]), cVar3 == '\0')) &&
         (cVar3 = Unit_SpellChainBitOrScan(local_c[iVar4 + 8]), cVar3 == '\0')) {
        local_10 = 0;
      }
    }
  }
  if (local_110 == '\0') {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  if (local_10 == 0) {
    Lua_lua_pushnil();
    return 2;
  }
  lua_pushnumber(0,0x3ff00000);
  return 2;
}

