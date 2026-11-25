
undefined4 * __fastcall CLayoutFrame_Construct(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  puVar2 = param_1 + 0xc;
  *puVar2 = puVar2;
  param_1[0xd] = (uint)puVar2 | 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *param_1 = &PTR_FUN_0081c400;
  puVar2 = param_1;
  for (iVar1 = 9; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  param_1[10] = 0;
  return param_1;
}

