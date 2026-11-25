
void __fastcall Unit_C_EntryNameCallback(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0;
  iStack_14 = 0;
  iStack_14 = DBCache_CreatureStats_C_GetOrRequest(param_1,&uStack_18,0,0,0);
  if (iStack_14 != 0) {
    iVar1 = TheTypedLookup(*param_2,param_2[1],0x1bd);
    if (iVar1 != 0) {
      Unit_C_DetachNameplate();
      *(int *)(iVar1 + 0xb30) = iStack_14;
    }
    GameUI_RefreshCharmUi();
    Player_SignalCollectedUnitTokens();
  }
  return;
}

