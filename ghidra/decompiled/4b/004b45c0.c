
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetShapeshiftFormInfo(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  fVar8 = (float10)lua_tonumber();
  if (fVar8 == (float10)_DAT_00802970) {
    luaL_error(param_1,s_Usage__GetShapeshiftFormInfo_ind_00846a6c);
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar10 = 0x90;
  uVar9 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar9,uVar10);
  if ((((DAT_00b71104 <= iVar3 - 1U) || (iVar4 == 0)) ||
      (iVar3 = *(int *)(DAT_00b71108 + (iVar3 - 1U) * 4), iVar3 < 0)) ||
     ((DAT_00c0d78c < iVar3 || (piVar1 = *(int **)(DAT_00c0d788 + iVar3 * 4), piVar1 == (int *)0x0))
     )) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    goto LAB_004b47f0;
  }
  uVar7 = 0;
  uVar5 = 0;
  piVar6 = piVar1 + 0x5b;
  do {
    if (*piVar6 == 0x24) {
      uVar7 = piVar1[uVar5 + 0x6a];
      break;
    }
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar5 < 3);
  cVar2 = '\0';
  if (uVar7 == 0) {
    if (piVar1[0x76] != 0) {
      uVar7 = 0;
      piVar6 = (int *)(*(int *)(iVar4 + 0x110) + 0xa4);
      do {
        if (*piVar6 == *piVar1) {
          uVar5 = uVar7 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar7 / 2 + 0x164 + *(int *)(iVar4 + 0x110)) >>
               (((byte)uVar5 & 7) << 2) & 1) != 0) goto LAB_004b4754;
        }
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 1;
      } while ((int)uVar7 < 0x30);
    }
LAB_004b46b8:
    iVar3 = piVar1[0x75];
  }
  else {
    if (*(byte *)(*(int *)(iVar4 + 0x110) + 0x212) != uVar7) {
      cVar2 = '\0';
      goto LAB_004b46b8;
    }
LAB_004b4754:
    iVar3 = piVar1[0x76];
    cVar2 = '\x01';
    if (iVar3 == 0) goto LAB_004b46b8;
  }
  if (((iVar3 < 0) || (DAT_00c0d7f0 < iVar3)) || (*(int *)(DAT_00c0d7ec + iVar3 * 4) == 0)) {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  Lua_PushCStringOrNil();
  if (cVar2 == '\0') {
    cVar2 = Spell_C_CanCastOnTarget();
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if (cVar2 != '\0') {
    lua_pushnumber(0,0x3ff00000);
    return 4;
  }
LAB_004b47f0:
  Lua_lua_pushnil();
  return 4;
}

