
void __fastcall ClassTrainer_SetInteractGuid(int *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if ((*param_1 != DAT_00b73a00) || (param_1[1] != DAT_00b73a04)) {
    if (*param_1 == 0 && param_1[1] == 0) {
      FrameScript_SignalEvent();
      GameUI_EndInteractGuid();
      DAT_00b73a00 = 0;
      DAT_00b73a14 = 0;
      DAT_00b73a10 = 0;
      DAT_00b73a04 = 0;
      return;
    }
    TheActivePlayerGetter();
    TutorialTimer_FinishOrSend();
    uVar1 = TheActivePlayerGetter();
    if ((*param_1 != (int)uVar1) || (param_1[1] != (int)((ulonglong)uVar1 >> 0x20))) {
      GameUI_SetInteractGuid(DAT_00b7379c);
    }
    DAT_00b73a00 = *param_1;
    DAT_00b73a04 = param_1[1];
    DAT_00b73a08 = param_2;
  }
  return;
}

