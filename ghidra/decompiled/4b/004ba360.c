
undefined4 RAID_MEMBER_NOT_READY(undefined4 param_1,int *param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_128 [256];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char cStack_13;
  char cStack_12;
  char cStack_11;
  
  lVar2 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  iStack_28 = 0;
  iStack_24 = 0;
  cStack_13 = '\0';
  cStack_11 = '\0';
  cStack_12 = '\0';
  lVar6 = TheActivePlayerGetter();
  if (lVar6 != lVar2) {
    uStack_20 = 0;
    uStack_1c = 0;
    iVar3 = NameCache_GetOrQuery(DAT_00bc75f8,DAT_00bc75fc,&uStack_20,0,0,0);
    if (iVar3 != 0) {
      Player_C_FormatIndexedMessage(0x1c6,iVar3);
    }
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00b713f4 = iVar3 + 30000;
    FrameScript_SignalEvent();
    return 1;
  }
  iVar3 = (**(code **)(*param_2 + 0x14))();
  if (iVar3 == 0) {
    TheEightByteReader(&iStack_28);
  }
  iVar3 = (**(code **)(*param_2 + 0x14))();
  if (iVar3 == 0) {
    TheByteReader(&cStack_13);
  }
  uVar5 = 0;
  if (DAT_00b713e0 != 0) {
    do {
      piVar1 = (int *)(&DAT_00b712a8)[uVar5];
      if ((*piVar1 == iStack_28) && (piVar1[1] == iStack_24)) {
        piVar1[0x56] = 0;
        cStack_12 = '\x01';
        if (cStack_13 == '\0') {
          uStack_20 = 0;
          uStack_1c = 0;
          iVar3 = NameCache_GetOrQuery(*(undefined4 *)(&DAT_00b712a8)[uVar5],
                               ((undefined4 *)(&DAT_00b712a8)[uVar5])[1],&uStack_20,0,0,0);
          if (iVar3 != 0) {
            uVar4 = FrameScript_GetText(0);
            SStr_PrintfVaStack(auStack_128,0x100,uVar4,iVar3);
            ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
          }
        }
      }
      if ((*(int *)((&DAT_00b712a8)[uVar5] + 0x158) == 1) &&
         ((*(byte *)((&DAT_00b712a8)[uVar5] + 0x18) & 1) != 0)) {
        cStack_11 = '\x01';
LAB_004ba4b6:
        if (cStack_12 != '\0') break;
      }
      else if (cStack_11 != '\0') goto LAB_004ba4b6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00b713e0);
    if (cStack_11 != '\0') {
      return 1;
    }
  }
  iVar3 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b713f4 = iVar3 + -1;
  Raid_AnnounceReadyCheckAfk();
  return 1;
}

