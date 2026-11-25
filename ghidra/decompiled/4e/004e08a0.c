
undefined4 Player_C_QuestLogTimeLeft(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_8;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar5,uVar6);
  if (iVar2 != 0) {
    uVar3 = SelectedQuest_ReturnLogSlot();
    iVar1 = DAT_00bb7494;
    if ((((-1 < (int)uVar3) && (uVar3 < 0x15)) &&
        (iVar2 = *(int *)(iVar2 + 0xe68) + 0x28 + uVar3 * 0xc, iVar2 != 0)) &&
       (((*(int *)(iVar2 + 8) != 0 && ((*(byte *)(iVar2 + 7) & 2) == 0)) && (DAT_00bb7494 != 0)))) {
      iVar4 = Tick500_ReturnCachedOrRefresh();
      if (((*(int *)(iVar2 + 8) + iVar1) - iVar4) + -1 < 0) {
        local_8 = 0;
      }
      else {
        iVar4 = Tick500_ReturnCachedOrRefresh();
        local_8 = ((*(int *)(iVar2 + 8) + iVar1) - iVar4) + -1;
      }
      lua_pushnumber((double)local_8);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

