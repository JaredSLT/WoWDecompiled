
undefined4 __fastcall GetTrainerServiceSkillLine(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceSkillLin_0084a8f0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piVar3 = (int *)GetTrainerService_RowPtr();
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    if (((iVar2 < 0) || (DAT_00c0d78c < iVar2)) ||
       (puVar1 = *(undefined4 **)(DAT_00c0d788 + iVar2 * 4), puVar1 == (undefined4 *)0x0))
    goto LAB_004d92dc;
    iVar2 = 0;
    piVar3 = puVar1 + 0x3d;
    do {
      iVar4 = iVar2;
      if ((*piVar3 == 0x24) || (*piVar3 == 0x39)) break;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      iVar4 = -1;
    } while (iVar2 < 3);
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar5,uVar6);
    if (iVar2 == 0) goto LAB_004d92dc;
    if (iVar4 == -1) {
      iVar2 = SkillLineAbility_FindValue(*puVar1);
      if (((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 < 0)) || (DAT_00c0d930 < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4);
      }
      if (iVar2 != 0) goto LAB_004d92bb;
    }
    iVar2 = puVar1[iVar4 + 0x6d];
    if (((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
       (puVar1 = *(undefined4 **)(DAT_00c0d788 + iVar2 * 4), puVar1 != (undefined4 *)0x0)) {
      iVar2 = SkillLineAbility_FindValue(*puVar1);
      if (((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 < 0)) || (DAT_00c0d930 < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4);
      }
      if (iVar2 != 0) {
LAB_004d92bb:
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
LAB_004d92dc:
  Lua_lua_pushnil();
  return 1;
}

