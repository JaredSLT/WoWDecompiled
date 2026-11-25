
undefined4 Player_C_QuestLogFailed(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 != 0) {
    uVar2 = SelectedQuest_ReturnLogSlot();
    if (((-1 < (int)uVar2) && (uVar2 < 0x15)) &&
       (iVar1 = *(int *)(iVar1 + 0xe68) + 0x28 + uVar2 * 0xc, iVar1 != 0)) {
      if ((*(byte *)(iVar1 + 7) & 2) == 0) {
        iVar1 = Player_C_SelectedQuestRowFailed();
        if (iVar1 == 0) goto LAB_004e09c9;
      }
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
LAB_004e09c9:
  Lua_lua_pushnil();
  return 1;
}

