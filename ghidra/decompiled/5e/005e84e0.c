
undefined4 Player_C_SpellDamageShield(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  TheEightByteReader(&local_c);
  local_1c = local_c;
  local_18 = local_8;
  local_c = 0;
  local_8 = 0;
  TheEightByteReader(&local_c);
  local_14 = local_c;
  local_10 = local_8;
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  param_2 = 0;
  CDataStore_ReadU32(&param_2);
  uVar2 = local_8;
  uVar1 = param_2;
  UnitCombatLog_C_LogDamageShield(local_8,param_2);
  iVar3 = TheTypedLookup(local_14,local_10,0x197b);
  if (iVar3 != 0) {
    Unit_C_SubmitCombatNumber(&local_1c,uVar2,0,0);
  }
  UnitCombatLog_EmitHitModifierFwd(uVar1,0);
  return 1;
}

