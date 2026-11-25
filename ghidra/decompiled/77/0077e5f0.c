
undefined4 * __fastcall ZeroKey_CtorTwoRepsStoreMinus1(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = &PTR_FUN_00801324;
  ZeroKey_AssignOrEmptyRep(0);
  param_1[9] = &PTR_FUN_0081c9b4;
  puVar1 = param_1 + 0xc;
  param_1[0xd] = 0;
  *puVar1 = &PTR_FUN_0080131c;
  AssignPtrAndIncRefAtPlus4(0);
  *puVar1 = &PTR_FUN_00801324;
  ZeroKey_AssignOrEmptyRep(0);
  *puVar1 = &PTR_FUN_0081c9b4;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = DAT_0081c9b0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  return param_1;
}

