
void Player_C_FormatIndexedMessage(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_804 [2048];
  
  if (param_1 < 0x1d1) {
    if (*(int *)(&DAT_00b4b4a4 + param_1 * 0x14) == 0x44) {
      iVar1 = SStr_CmpNI(*(undefined4 *)(&DAT_00b4b4a0 + param_1 * 0x14),&DAT_008421a0,0x7fffffff)
      ;
      if (iVar1 != 0) {
        MasterSoundEffects_PlayNamed();
      }
    }
    else {
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 != 0) {
        Unit_Byte7aOrActiveByteE68_1c();
        EnableErrorSpeech_PlayVocal();
      }
    }
    if ((*(char **)(&DAT_00b4b498 + param_1 * 0x14) != (char *)0x0) &&
       (**(char **)(&DAT_00b4b498 + param_1 * 0x14) != '\0')) {
      puVar4 = &stack0x00000008;
      uVar3 = FrameScript_GetText(0);
      SStr_PrintfExplicitVa(local_804,0x800,uVar3,puVar4);
      SStr_CopyCapped(&DAT_00b4da40,local_804,0x800);
      switch(*(undefined4 *)(&DAT_00b4b49c + param_1 * 0x14)) {
      case 0:
        ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
        return;
      case 1:
        FrameScript_SignalUiInfoOrError();
        return;
      case 2:
        FrameScript_SignalUiInfoOrError();
        return;
      case 3:
        ConsoleClient_VWriteLineStack0c(local_804,3);
      }
    }
  }
  return;
}

