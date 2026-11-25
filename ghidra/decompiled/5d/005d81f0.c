
undefined4 * __thiscall Item_C_InitStatsBytesAndLinks(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  CGObject_C_InitFieldsAndLink(param_2,param_3);
  puVar3 = param_1 + 0x47;
  param_1[0x44] = &PTR_FUN_0080ae24;
  puVar2 = param_1 + 0x48;
  iVar4 = 0x2a;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar3 = 0;
    *puVar2 = puVar2;
    puVar2[1] = (uint)puVar2 | 1;
    puVar3 = puVar3 + 3;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0xc5] = 0;
  param_1[200] = 0;
  param_1[0xd0] = 0;
  *param_1 = &PTR_FUN_0080ada8;
  param_1[0x44] = &PTR_FUN_0080ada0;
  ObjectMgr_UnlinkLookedUpField34(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  uVar1 = ItemStats_GetClass();
  *(undefined1 *)(param_1 + 0xc6) = uVar1;
  uVar1 = ItemStats_GetSubClass();
  *(undefined1 *)((int)param_1 + 0x319) = uVar1;
  uVar1 = ItemStats_GetMaterial();
  *(undefined1 *)((int)param_1 + 0x31a) = uVar1;
  uVar1 = ItemStats_GetInventoryType();
  *(undefined1 *)((int)param_1 + 0x31b) = uVar1;
  uVar1 = ItemStats_GetSheatheType();
  *(undefined1 *)(param_1 + 199) = uVar1;
  puVar2 = param_1 + 0xc9;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}

