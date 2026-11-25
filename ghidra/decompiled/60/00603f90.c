
undefined4 __fastcall
Unit_C_HandleMoveForce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  TheByteReader_OrShiftedBytes();
  iVar1 = TheTypedLookup(local_c,local_8,0x4f4);
  if (iVar1 != 0) {
    uVar2 = Unit_C_ApplyMoveForce(param_3,param_2,param_4);
    return uVar2;
  }
  return 1;
}

