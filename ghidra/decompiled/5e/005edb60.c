
void __fastcall Player_C_RefreshActivePlayer(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return;
  }
  SpellBook_QsortListsThenSignal();
  Player_C_RefreshTrainerList();
  Player_C_WalkObjectsIfPlayer();
  Player_C_RecountLfgTypes();
  Player_SetDrunkFlagBit();
  return;
}

