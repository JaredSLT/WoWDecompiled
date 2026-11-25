
undefined4 Player_C_QuestFailed(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  CDataStore_ReadU32(&param_1);
  CDataStore_ReadU32(&DAT_00c4d794);
  iVar1 = QuestCache_GetOrQuery(param_1,&DAT_00be0810,Player_C_FormatQuestFailByReason,0,0);
  if (iVar1 != 0) {
    if (DAT_00c4d794 != 4) {
      if (DAT_00c4d794 == 0x11) {
        Player_C_FormatIndexedMessage(0x8d,iVar1 + 0x9c);
        QuestFrame_CloseGiver();
        return 1;
      }
      if (DAT_00c4d794 != 0x32) {
        iVar2 = QuestFailed_LogRowReady();
        if (iVar2 == 0) {
          Player_C_FormatIndexedMessage(0x8b,iVar1 + 0x9c);
          QuestFrame_CloseGiver();
          return 1;
        }
        goto LAB_005dc90d;
      }
    }
    Player_C_FormatIndexedMessage(0x8c,iVar1 + 0x9c);
    Player_C_FormatIndexedMessage(0);
  }
LAB_005dc90d:
  QuestFrame_CloseGiver();
  return 1;
}

