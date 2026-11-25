
undefined4 Unit_C_Opcode159_ControlByte(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader((int)&param_2 + 3);
  iVar1 = TheTypedLookup(local_c,local_8,0x4c8);
  if (iVar1 != 0) {
    Unit_C_SetC58Bit400(param_2._3_1_ != '\0');
  }
  return 1;
}

