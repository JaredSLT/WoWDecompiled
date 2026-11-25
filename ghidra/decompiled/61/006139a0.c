
undefined4 * __fastcall CGObject_C_InitFieldsAndLink(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar2 = param_1 + 0x12;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0x13;
  iVar3 = 6;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar2 = 0;
    *puVar1 = puVar1;
    puVar1[1] = (uint)puVar1 | 1;
    puVar2 = puVar2 + 3;
    puVar1 = puVar1 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x29] = 0x3f800000;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0x3f800000;
  *param_1 = &PTR_FUN_00803640;
  ObjectMgr_GrowExplicitListAndLink();
  return param_1;
}

