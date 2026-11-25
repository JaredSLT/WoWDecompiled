
undefined4 * __thiscall ShipPath_CopyC3Points(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_8;
  
  iVar4 = param_2;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0xc);
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    uVar5 = SMem3_ReallocCopyZeroTail(0,iVar2 * 0xc,s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
    param_1[4] = uVar5;
    if (iVar2 != 0) {
      iVar7 = 0;
      local_8 = iVar2;
      do {
        puVar6 = (undefined4 *)(param_1[4] + iVar7);
        if (puVar6 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)(iVar1 + iVar7);
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6[2] = puVar8[2];
        }
        iVar7 = iVar7 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  param_1[3] = iVar2;
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  uVar3 = *(uint *)(param_2 + 0x1c);
  iVar1 = *(int *)(param_2 + 0x20);
  param_1[6] = uVar3;
  if (uVar3 != 0) {
    uVar5 = SMem3_ReallocCopyZeroTail(0,uVar3 * 4,s__M_0082f250,0xfffffffe,0);
    param_1[8] = uVar5;
  }
  param_2 = 0;
  if (uVar3 != 0) {
    do {
      puVar6 = (undefined4 *)(param_1[8] + param_2 * 4);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *(undefined4 *)(param_2 * 4 + iVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar3);
  }
  param_1[7] = uVar3;
  param_1[9] = *(undefined4 *)(iVar4 + 0x24);
  *param_1 = &PTR_FUN_007ffdbc;
  return param_1;
}

