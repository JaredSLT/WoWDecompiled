
undefined4 Spell_C_HandleSpellFailedOther(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_2);
  iVar1 = TheTypedLookup(local_c,local_8,0xe69);
  if (iVar1 != 0) {
    Unit_C_ClearMatchedInteraction(param_2,1,1);
    UnitVis_RetargetEffectIdOrFinish(param_2,0);
  }
  return 1;
}

