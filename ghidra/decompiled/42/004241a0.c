
void __fastcall EvtInput_LatchCaptureAndApplyCursor(int param_1,int param_2,uint param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if ((param_3 == (DAT_00883f40 & param_3)) && (DAT_00883f44 = param_3, param_2 != DAT_00883f30)) {
    OsWindow_ApplyCursorMode();
    EvtInput_DispatchStoredMode();
  }
  return;
}

