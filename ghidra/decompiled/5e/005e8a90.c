
undefined4 SpellEnergizeLog_DivPower_LogPowerGain0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 auStack_24 [2];
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  auStack_24[0] = 0;
  CDataStore_ReadU32(auStack_24);
  uStack_14 = 0;
  CDataStore_ReadU32(&uStack_14);
  auStack_1c[0] = 0;
  CDataStore_ReadU32(auStack_1c);
  uVar1 = uStack_14;
  uVar2 = UnitMana_PowerTableDword();
  RetPop4_7(auStack_1c[0] / uVar2);
  thunk_UnitCombatLog_C_LogPowerGain_0(auStack_24[0],uVar1,auStack_1c[0] / uVar2);
  return 1;
}

