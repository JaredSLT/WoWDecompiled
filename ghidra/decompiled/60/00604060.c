
undefined4 Unit_C_Opcode13c_State(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_2);
  iVar1 = TheTypedLookup(local_c,local_8,0x51b);
  if (iVar1 != 0) {
    Unit_C_Apply13cState(param_2);
  }
  return 1;
}

