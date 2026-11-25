
void __fastcall Gossip_SetInteractGuid(int *param_1)

{
  if ((*param_1 != DAT_00bc3f58) || (param_1[1] != DAT_00bc3f5c)) {
    if (*param_1 == 0 && param_1[1] == 0) {
      GameUI_EndInteractGuid();
      DAT_00bc3f58 = 0;
      DAT_00bc3f5c = 0;
      FrameScript_SignalEvent();
      return;
    }
    GameUI_SetInteractGuid(DAT_00bbb648);
    DAT_00bc3f58 = *param_1;
    DAT_00bc3f5c = param_1[1];
  }
  return;
}

