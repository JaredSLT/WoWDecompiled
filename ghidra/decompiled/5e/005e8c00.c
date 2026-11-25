
undefined4 SpellLog_TwoGuids_CountLoop_62d630(void)

{
  int iVar1;
  int iStack_14;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  iStack_14 = 0;
  CDataStore_ReadU32(&iStack_14);
  for (iVar1 = iStack_14; iVar1 != 0; iVar1 = iVar1 + -1) {
    iStack_14 = 0;
    CDataStore_ReadU32(&iStack_14);
    UnitCombatLog_C_LogAuraStolen(iStack_14);
  }
  return 1;
}

