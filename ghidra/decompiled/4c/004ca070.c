
void MEETINGSTONE_TOOLTIP(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 local_104 [256];
  
  puVar2 = (undefined *)FrameScript_GetText(0);
  if (((DAT_00b72038 < 0) || (DAT_00c0e04c < DAT_00b72038)) ||
     (iVar1 = *(int *)(DAT_00c0e048 + DAT_00b72038 * 4), iVar1 == 0)) {
    uVar3 = FrameScript_GetText(0);
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
  }
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_0082e280;
  }
  SStr_PrintfVaStack(local_104,0x100,puVar2,uVar3);
  if (DAT_00b7203c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b7203c,s_E__build_buildWoW_WoW_Source_Ui__00848d50,0x51,0);
  }
  DAT_00b7203c = SStr_Dup(local_104,s_E__build_buildWoW_WoW_Source_Ui__00848d50,0x52);
  return;
}

