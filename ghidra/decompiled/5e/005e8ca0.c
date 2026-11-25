
undefined4 UnitCombatLog_C_ReadPeriodicImmune(void)

{
  char cStack0000000b;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  TheEightByteReader(&local_c);
  local_c = 0;
  local_8 = 0;
  TheEightByteReader(&local_c);
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  cStack0000000b = '\0';
  TheByteReader(&stack0x0000000b);
  UnitCombatLog_C_LogPeriodicImmuneSpell(local_8,cStack0000000b != '\0');
  return 1;
}

