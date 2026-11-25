
undefined4 * __thiscall Item_C_ConstructStats74Links(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  Item_C_InitStatsBytesAndLinks(param_2,param_3);
  puVar4 = param_1 + 0xd4;
  puVar3 = param_1 + 0xd5;
  iVar5 = 0x4a;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    *puVar4 = 0;
    *puVar3 = puVar3;
    puVar3[1] = (uint)puVar3 | 1;
    puVar4 = puVar4 + 3;
    puVar3 = puVar3 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar1 = *(undefined4 *)param_1[0xd2];
  param_1[0x1b4] = *(undefined4 *)param_1[2];
  uVar2 = ((undefined4 *)param_1[2])[1];
  param_1[0x1b2] = uVar1;
  param_1[0x1b5] = uVar2;
  param_1[0x1b3] = (undefined4 *)param_1[0xd2] + 2;
  *(undefined1 *)(param_1 + 0x1b6) = 0;
  *param_1 = &PTR_FUN_0080ac88;
  param_1[0x44] = &PTR_FUN_0080ac84;
  return param_1;
}

