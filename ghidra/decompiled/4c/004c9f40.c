
void MeetingStoneInfo_QueryInfo(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (DAT_00b7203c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b7203c,s_E__build_buildWoW_WoW_Source_Ui__00848d50,0x26,0);
  }
  uVar3 = 0x27;
  pcVar2 = s_E__build_buildWoW_WoW_Source_Ui__00848d50;
  uVar1 = FrameScript_GetText(0);
  DAT_00b7203c = SStr_Dup(uVar1,pcVar2,uVar3);
  MeetingStone_SendInfo();
  return;
}

