
undefined4 * __thiscall Init_PTR_FUN_0080ab80_field_0xaa_one(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  CGObject_C_InitFieldsAndLink(param_2,param_3);
  puVar2 = param_1 + 0x46;
  puVar1 = param_1 + 0x47;
  iVar3 = 0x20;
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
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0x3f800000;
  iVar3 = param_1[0x44];
  *(undefined1 *)(param_1 + 0xab) = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  *param_1 = &PTR_FUN_0080ab80;
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1[0x44] + 8) = *(undefined4 *)(param_3 + 0x30);
  return param_1;
}

