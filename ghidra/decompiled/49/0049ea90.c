
void Player_C_AutoGuildRecruitment(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (DAT_00843608 == 1) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      if (DAT_00b6e5ec == '\0') {
        ChatChannels_CacheRecruitName();
      }
      if (((DAT_00b4e314 < 0) || (DAT_00c0e04c < DAT_00b4e314)) ||
         (iVar1 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4), iVar1 == 0)) {
        DAT_00b6e5e4 = 1;
        return;
      }
      if (*(int *)(*(int *)(iVar2 + 0xe68) + 0xc) != 0) {
        ChatFrame_LeaveChannel(0);
        FrameScript_SignalEvent();
        return;
      }
      if ((*(uint *)(iVar1 + 0x10) & 0x100) == 0) {
        DAT_00b6e5e4 = 1;
        return;
      }
      ChatFrame_JoinChannel(0,0,local_c,local_8);
      FrameScript_SignalEvent();
    }
  }
  return;
}

