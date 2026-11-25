
undefined4 UnitCombatLog_C_ReadEnchantOrFill(void)

{
  char cStack0000000b;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  TheEightByteReader(&local_10);
  local_10 = 0;
  local_c = 0;
  TheEightByteReader(&local_10);
  local_c = 0;
  CDataStore_ReadU32(&local_c);
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  cStack0000000b = '\0';
  TheByteReader(&stack0x0000000b);
  UnitCombatLog_C_LogEnchantOrFillKind1(local_c,local_8,cStack0000000b != '\0',0);
  return 1;
}

