
void __thiscall Player_C_FormatQuestFailByReason(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = QuestCache_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar1 != 0) {
      if (DAT_00c4d794 != 4) {
        if (DAT_00c4d794 == 0x11) {
          Player_C_FormatIndexedMessage(0x8d,iVar1 + 0x9c);
          return;
        }
        if (DAT_00c4d794 != 0x32) {
          iVar2 = QuestFailed_LogRowReady();
          if (iVar2 != 0) {
            return;
          }
          Player_C_FormatIndexedMessage(0x8b,iVar1 + 0x9c);
          return;
        }
      }
      Player_C_FormatIndexedMessage(0x8c,iVar1 + 0x9c);
      Player_C_FormatIndexedMessage(0);
    }
  }
  return;
}

