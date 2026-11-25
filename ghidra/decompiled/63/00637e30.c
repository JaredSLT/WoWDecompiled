
undefined4 UnitCombatLogXP_C_OnOpcode1d0(void)

{
  char cStack0000000b;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  TheEightByteReader(&local_14);
  local_10 = 0;
  CDataStore_ReadU32(&local_10);
  cStack0000000b = '\0';
  TheByteReader(&stack0x0000000b);
  local_c = 0;
  local_8 = 0x3f800000;
  if (cStack0000000b == '\0') {
    CDataStore_ReadU32(&local_c);
    TheFloatReader(&local_8);
  }
  UnitCombatLogXP_C_ApplyXpGain(cStack0000000b,local_c,local_8);
  return 1;
}

