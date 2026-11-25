
undefined4 SMSG_TEXT_EMOTE_Handle(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  TheEightByteReader(&local_18);
  CDataStore_ReadU32(local_8);
  CDataStore_ReadU32(&param_2);
  CDataStore_ReadU32_ObjectUpdate(&local_c);
  CDataStore_ReadSpan(&local_10,local_c);
  cVar1 = IgnoreList_MatchGuidPair(local_18,local_14);
  if (cVar1 == '\0') {
    iVar2 = NameCache_GetOrQuery(local_18,local_14,&local_18,ChatFrame_FlushPendingTextEmote,0,0);
    if (iVar2 == 0) {
      ChatFrame_QueuePendingTextEmote(local_10,0,param_2);
      return 1;
    }
    if (DAT_008435fc != 0) {
      ChatFrame_QueuePendingTextEmote(local_10,1,param_2);
      return 1;
    }
    Player_C_EmotesTextLine(local_10,param_2);
  }
  return 1;
}

