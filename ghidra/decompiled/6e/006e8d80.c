
undefined4 Spell_C_HandleSpellFailure(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_10);
  CDataStore_ReadU32(&local_8);
  TheByteReader((int)&param_2 + 3);
  iVar2 = TheTypedLookup(local_10,local_c,0xe50);
  if (iVar2 != 0) {
    Unit_C_ClearMatchedInteraction(local_8,1,1);
    UnitVis_RetargetEffectIdOrFinish(local_8,0);
    Spell_PlayIfResistanceRow();
    cVar1 = Unit_C_IsActivePlayer();
    if ((cVar1 != '\0') &&
       (((param_2._3_1_ == '/' || (param_2._3_1_ == '0')) || (param_2._3_1_ == '1')))) {
      StopAutoRepeat();
    }
    Unit_C_ClearBit400FreeMissiles();
    cVar1 = Unit_LocalMatchesStateMask(1);
    if (cVar1 != '\0') {
      Unit_C_EndInteraction(0,1);
    }
  }
  return 1;
}

