
void thunk_Player_C_ClearOpcode1f2Guid(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (DAT_00bdcee8 != 0 || DAT_00bdceec != 0) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      Player_C_RefreshTabardModel();
    }
    GameUI_EndInteractGuid();
    DAT_00bdcee8 = 0;
    DAT_00bdceec = 0;
    FrameScript_SignalEvent();
    return;
  }
  return;
}

