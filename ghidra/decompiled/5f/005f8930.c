
undefined4 GameObject_C_OpcodeB3_CustomAnim(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  iVar1 = TheTypedLookup(local_c,local_8,0x52);
  if ((iVar1 != 0) && (param_2 < 4)) {
    GameObject_C_PlayAnimOrStore280(param_2 + 2);
  }
  return 1;
}

