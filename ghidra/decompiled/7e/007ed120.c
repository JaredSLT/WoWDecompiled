
undefined4 Expat_HashTableLookup(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  piVar2 = param_1;
  if (param_1[1] == 0) {
    if (param_3 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)(**(code **)param_1[4])(0x100);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    param_1[1] = 0x40;
    param_1[3] = 0x20;
    uVar4 = HashCStringByMul33AddByte(param_2);
    uVar4 = uVar4 & param_1[1] - 1U;
  }
  else {
    uVar10 = HashCStringByMul33AddByte(param_2);
    uVar4 = param_1[1] - 1U & uVar10;
    puVar3 = *(undefined4 **)(*param_1 + uVar4 * 4);
    while (puVar3 != (undefined4 *)0x0) {
      iVar8 = ReturnOneWhenCStringsMatch(param_2,*puVar3);
      if (iVar8 != 0) goto LAB_007ed2fc;
      if (uVar4 == 0) {
        uVar4 = param_1[1];
      }
      iVar8 = uVar4 * 4;
      uVar4 = uVar4 - 1;
      puVar3 = *(undefined4 **)(*param_1 + -4 + iVar8);
    }
    if (param_3 == 0) {
      return 0;
    }
    if (param_1[2] == param_1[3]) {
      uVar4 = param_1[1];
      iVar8 = uVar4 * 2;
      puVar3 = (undefined4 *)(**(code **)param_1[4])(uVar4 * 8);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      puVar11 = puVar3;
      for (iVar9 = (uVar4 & 0x1fffffff) << 1; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined1 *)puVar11 = 0;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      piVar1 = param_1 + 1;
      param_1 = (int *)0x0;
      if (*piVar1 != 0) {
        do {
          puVar11 = *(undefined4 **)(*piVar2 + (int)param_1 * 4);
          if (puVar11 != (undefined4 *)0x0) {
            uVar5 = HashCStringByMul33AddByte(*puVar11);
            uVar5 = uVar5 & iVar8 - 1U;
            iVar9 = puVar3[uVar5];
            while (iVar9 != 0) {
              uVar6 = iVar8 - 1U;
              if (uVar5 != 0) {
                uVar6 = uVar5 - 1;
              }
              uVar5 = uVar6;
              iVar9 = puVar3[uVar6];
            }
            puVar3[uVar5] = *(undefined4 *)(*piVar2 + (int)param_1 * 4);
          }
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < (uint)piVar2[1]);
      }
      (**(code **)(piVar2[4] + 8))(*piVar2);
      piVar2[1] = iVar8;
      *piVar2 = (int)puVar3;
      piVar2[3] = uVar4 & 0x7fffffff;
      uVar4 = iVar8 - 1U & uVar10;
      iVar9 = puVar3[uVar4];
      while (iVar9 != 0) {
        uVar10 = iVar8 - 1U;
        if (uVar4 != 0) {
          uVar10 = uVar4 - 1;
        }
        uVar4 = uVar10;
        iVar9 = puVar3[uVar10];
      }
    }
  }
  uVar7 = (**(code **)piVar2[4])(param_3);
  *(undefined4 *)(*piVar2 + uVar4 * 4) = uVar7;
  puVar3 = *(undefined4 **)(*piVar2 + uVar4 * 4);
  uVar7 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    for (uVar10 = param_3 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    **(undefined4 **)(*piVar2 + uVar4 * 4) = param_2;
    piVar2[2] = piVar2[2] + 1;
LAB_007ed2fc:
    uVar7 = *(undefined4 *)(*piVar2 + uVar4 * 4);
  }
  return uVar7;
}

