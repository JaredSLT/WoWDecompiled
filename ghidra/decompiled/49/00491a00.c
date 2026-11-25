
void __fastcall GameUI_RefreshCharmUi(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_1,param_1[1],0x1610);
  if (iVar1 != 0) {
    Tooltip_SetUnitOnGuidMatch();
    Unit_C_RefreshNameplateBit();
  }
  Player_SignalCollectedUnitTokens();
  return;
}

