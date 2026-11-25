
undefined4 Object_C_StoreTimedField(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x2c3);
  if (iVar1 != 0) {
    Object_C_CommitTimedValue(*param_3);
  }
  return 1;
}

