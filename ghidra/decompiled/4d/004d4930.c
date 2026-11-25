
undefined4 DUEL_COUNTDOWN(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_804 [2048];
  
  iVar2 = DAT_00b73248;
  uVar1 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_804,0x800,uVar1,iVar2);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  DAT_00b73248 = DAT_00b73248 + -1;
  if (DAT_00b73248 != 0) {
    DAT_00b7324c = EventReg_ForwardToAdd_ReturnId(0);
    return 1;
  }
  DAT_00b7324c = 0;
  return 1;
}

