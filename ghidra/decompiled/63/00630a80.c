
uint Movement_C_HasTransportFlag(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x49);
  if (iVar1 == 0) {
    return 0;
  }
  return *(uint *)(*(int *)(iVar1 + 0x110) + 0xc) >> 3 & 1;
}

