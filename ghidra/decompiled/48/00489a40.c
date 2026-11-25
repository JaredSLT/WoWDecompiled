
void __fastcall GameUI_SelectTargetGuid(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_1,param_1[1],0x15d);
  if ((iVar1 == 0) && (iVar1 = Player_C_SelfPartyOrRaid(), iVar1 == 0)) {
    return;
  }
  igCharacterSelect(*param_1,param_1[1]);
  return;
}

