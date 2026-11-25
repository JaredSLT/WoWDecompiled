
int Player_C_QuestTimers(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint *puStack_18;
  int iStack_14;
  
  uVar4 = 0;
  iStack_14 = 0;
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter();
  iStack_20 = TheTypedLookup(uVar5,uVar6);
  if (iStack_20 != 0) {
    uStack_30 = DAT_00bb7478;
    iStack_24 = DAT_00bb7494;
    iStack_1c = 0;
    if (DAT_00bb7478 != 0) {
      puStack_18 = &DAT_00bb71c4;
      do {
        if ((((((0xbb71c3 < (int)puStack_18) && ((int)uVar4 < (int)DAT_00bb7478)) &&
              (puStack_18[1] == 0)) && ((uVar2 = *puStack_18, -1 < (int)uVar2 && (uVar2 < 0x15))))
            && ((puVar1 = (undefined4 *)(*(int *)(iStack_20 + 0xe68) + 0x28 + uVar2 * 0xc),
                puVar1 != (undefined4 *)0x0 &&
                ((puVar1[2] != 0 && ((*(byte *)((int)puVar1 + 7) & 2) == 0)))))) &&
           (iVar3 = Player_C_QuestLogRowPresent(), iVar3 == 0)) {
          iVar3 = Tick500_ReturnCachedOrRefresh();
          iStack_2c = ((puVar1[2] + iStack_24) - iVar3) + -1;
          if (iStack_2c < 0) {
            iVar3 = Player_C_FailQuestLogRow();
            if (iVar3 != 0) {
              uStack_38 = 0;
              uStack_34 = 0;
              iVar3 = QuestCache_GetOrQuery(*puVar1,&uStack_38,QuestLog_FormatEntryOrInvalid,0,0);
              if (iVar3 != 0) {
                Player_C_FormatIndexedMessage();
              }
              iStack_1c = 1;
            }
          }
          else {
            iStack_14 = iStack_14 + 1;
            luaD_checkstack();
            lua_pushnumber((double)iStack_2c);
          }
        }
        uVar4 = uVar4 + 1;
        puStack_18 = puStack_18 + 4;
      } while (uVar4 < uStack_30);
      if (iStack_1c != 0) {
        FrameScript_SignalEvent();
      }
      return iStack_14;
    }
  }
  return 0;
}

