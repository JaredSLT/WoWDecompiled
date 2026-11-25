
void __fastcall Player_C_StoreOpcode1f2Guid(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  DAT_00bdcee8 = *param_1;
  DAT_00bdceec = param_1[1];
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    Player_RefreshGuildTabardComponent();
  }
  GameUI_SetInteractGuid(DAT_00bdcedc);
  FrameScript_SignalEvent();
  return;
}

