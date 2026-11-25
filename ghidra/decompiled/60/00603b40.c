
undefined4 Unit_C_MoveTimeSkipped(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  TheByteReader_OrShiftedBytes();
  iVar2 = TheTypedLookup(local_c,local_8,0x421);
  if (iVar2 != 0) {
    param_2 = 0;
    CDataStore_ReadU32_ObjectUpdate(&param_2);
    uVar3 = Unit_C_AddSkippedTime(param_2);
    return uVar3;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  return 0;
}

