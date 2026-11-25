
undefined4 SMSG_SpellInstakillLog_Handle(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [8];
  
  TheEightByteReader(local_c);
  param_2 = 0;
  CDataStore_ReadU32(&param_2);
  UnitCombatLog_C_LogInstakill();
  return 1;
}

