
undefined4 * __thiscall GameObject_MoTransport_Construct(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  GameObject_Type14_Construct(param_2);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 8;
  puVar1 = param_1 + 6;
  *puVar1 = puVar1;
  param_1[7] = (uint)puVar1 | 1;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *param_1 = &PTR_FUN_0080b798;
  iVar2 = *(int *)(param_2 + 0x110);
  param_1[0x11] = *(undefined4 *)(iVar2 + 0x24);
  param_1[0x12] = *(undefined4 *)(iVar2 + 0x28);
  param_1[0x13] = *(undefined4 *)(iVar2 + 0x2c);
  param_1[0x14] = *(undefined4 *)(*(int *)(param_2 + 0x110) + 0x30);
  return param_1;
}

