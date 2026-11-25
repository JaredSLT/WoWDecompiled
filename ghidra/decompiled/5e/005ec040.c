
undefined4 Player_C_DrainOpcode164(void)

{
  undefined1 local_54 [64];
  undefined1 local_14 [8];
  undefined1 local_c [7];
  undefined1 local_5;
  
  TheEightByteReader(local_14);
  TheByteReader(&stack0x00000007);
  TheByteReader(&local_5);
  CDataStore_ReadU32(local_c);
  TheCStringReader(local_54,0x40);
  return 1;
}

