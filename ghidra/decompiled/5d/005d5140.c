
undefined4 * __thiscall DynamicObject_C_InitTenLinkSlots(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  CGObject_C_InitFieldsAndLink(param_2,param_3);
  puVar2 = param_1 + 0x46;
  puVar1 = param_1 + 0x47;
  iVar3 = 10;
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
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  iVar3 = param_1[0x44];
  *param_1 = &PTR_FUN_0080aa80;
  param_1[0x65] = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1[0x44] + 0x20) = *(undefined4 *)(param_3 + 0x30);
  param_1[100] = param_1[100] & 0xfffffffc;
  param_1[0x65] = 0x3f800000;
  return param_1;
}

