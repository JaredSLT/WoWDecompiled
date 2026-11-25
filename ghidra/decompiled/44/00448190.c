
undefined4 * __fastcall CGxDevice_CtorPackFlagsAndLink(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0080257c;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  puVar1 = param_1 + 0x4b;
  *puVar1 = puVar1;
  param_1[0x4a] = 8;
  param_1[0x4c] = (uint)puVar1 | 1;
  param_1[0x4d] = 0;
  param_1[0x49] = &PTR_FUN_007ffa10;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  *param_1 = &PTR_FUN_008026b4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 8;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  iVar2 = *(int *)(DAT_00905820 + (int)param_1);
  piVar4 = (int *)(DAT_00905820 + (int)param_1);
  if (iVar2 != 0) {
    uVar3 = piVar4[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)DAT_00905824;
  piVar4[1] = *(int *)((int)DAT_00905824 + 4);
  *(undefined4 **)((int)DAT_00905824 + 4) = param_1;
  DAT_00905824 = piVar4;
  return param_1;
}

