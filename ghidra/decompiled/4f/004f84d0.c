
void __fastcall BankFrame_SetInteractGuid(int *param_1)

{
  if (*param_1 == 0 && param_1[1] == 0) {
    FrameScript_SignalEvent();
    GameUI_EndInteractGuid();
    DAT_00bdd038 = 0;
    DAT_00bdd03c = 0;
    return;
  }
  GameUI_SetInteractGuid(DAT_00bdcff4);
  DAT_00bdd038 = *param_1;
  DAT_00bdd03c = param_1[1];
  FrameScript_SignalEvent();
  return;
}

