
undefined4 Opcode01F2_StoreGuid(void)

{
  undefined1 local_c [8];
  
  TheEightByteReader(local_c);
  Player_C_StoreOpcode1f2Guid();
  return 1;
}

