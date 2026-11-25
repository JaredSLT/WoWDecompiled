
undefined4 * __fastcall Vftable811f4c_CtorAfterInitFeCount(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  Vftable811f4c_InitFe();
  param_1[0x10] = 0;
  param_1[0xf] = &PTR_FUN_0080131c;
  AssignPtrAndIncRefAtPlus4(0);
  param_1[0xf] = &PTR_FUN_00801324;
  ZeroKey_AssignOrEmptyRep(0);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0xe] = 0;
  param_1[0x15] = 0x212;
  param_1[0x16] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0x1f;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[9] = &PTR_FUN_0081c7a4;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = param_1 + 0x1d;
  *puVar1 = puVar1;
  param_1[0x1c] = 0xc;
  param_1[0x1e] = (uint)puVar1 | 1;
  param_1[0xe] = 0;
  param_1[0x1b] = 0;
  *param_1 = &PTR_FUN_0081cb28;
  param_1[9] = &PTR_FUN_0081cb20;
  DAT_00cf4e78 = DAT_00cf4e78 + 1;
  return param_1;
}

