
undefined4 __fastcall SMSG_BattlegroundPlayerJoinedOrLeft(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_140 [308];
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  pcVar1 = NameCache_FormatNameAnd30Msg1bc;
  if (param_2 != 0x2ec) {
    pcVar1 = SMSG_BattlegroundPlayerLeft_FormatName;
  }
  iVar2 = NameCache_GetOrQuery(local_c,local_8,&local_c,pcVar1,0,0);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x30) == '\0') {
      SStr_CopyCapped(local_140,iVar2,0x131);
    }
    else {
      SStr_PrintfVaStack(local_140,0x131,s__s__s_00845c40,iVar2,iVar2 + 0x30);
    }
    if (param_2 == 0x2ec) {
      Player_C_FormatIndexedMessage(0x1bc,local_140,local_140);
      return 1;
    }
    Player_C_FormatIndexedMessage(0x1bd,local_140);
  }
  return 1;
}

