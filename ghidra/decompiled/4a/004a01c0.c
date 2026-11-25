
undefined4 DisplayJoinedChannelLines(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_890 [2048];
  undefined1 local_90 [140];
  
  uVar4 = 0;
  local_890[0] = 0;
  if (DAT_00b4fe00 != 0) {
    iVar3 = 0;
    iVar1 = DAT_00b4fe04;
    do {
      if ((*(int *)(iVar3 + iVar1) != 0) && (*(int *)(iVar3 + 0x9c + iVar1) == 0)) {
        SStr_PrintfVaStack(local_90,0x8a,s___d___s__00844c94,*(undefined4 *)(iVar3 + iVar1),
                     iVar3 + 4 + iVar1);
        iVar1 = SStr_Len(local_90);
        uVar2 = SStr_Len(local_890 + iVar1);
        if (0x7ff < uVar2) {
          ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
          local_890[0] = 0;
        }
        SStr_AppendCapped(local_890,local_90,0x800);
        iVar1 = DAT_00b4fe04;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xa0;
    } while (uVar4 < DAT_00b4fe00);
  }
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 0;
}

