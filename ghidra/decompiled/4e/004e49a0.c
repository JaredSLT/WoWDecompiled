
undefined4 __fastcall CancelPlayerBuff(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CancelPlayerBuff_buffInde_0084bce8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piVar2 = (int *)GetPlayerBuff_SlotPtr();
  if (piVar2 != (int *)0x0) {
    iVar1 = piVar2[1];
    if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4);
    }
    if ((((-1 < *piVar2) && (*piVar2 < 0x20)) && ((*(byte *)((int)piVar2 + 10) & 1) != 0)) ||
       ((iVar1 != 0 && ((*(byte *)(iVar1 + 0x1c) & 4) != 0)))) {
      Spell_C_SendCancelAura();
    }
  }
  return 0;
}

