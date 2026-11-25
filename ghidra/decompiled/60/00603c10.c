
undefined4 __fastcall
Unit_C_ApplyDirectMoveSpeed(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_4;
  TheByteReader_OrShiftedBytes();
  TheFloatReader(&param_4);
  iVar2 = TheTypedLookup(local_c,local_8,0x451);
  if (iVar2 != 0) {
    uVar3 = Unit_C_StoreDirectSpeed(param_2,param_4);
    return uVar3;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  return 0;
}

