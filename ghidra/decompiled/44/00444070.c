
undefined4 * __fastcall WowIni_CopyIntoChunk(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return (undefined4 *)0x0;
  }
  if (param_3 != 0) {
    uVar2 = param_1[2];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if (((undefined4 *)(uVar2 + 0x14) <= param_2) &&
         (param_2 < (undefined4 *)(*(int *)(uVar2 + 0xc) + 0x14 + uVar2))) {
        *(int *)(uVar2 + 8) = *(int *)(uVar2 + 8) + 1;
        return param_2;
      }
    }
  }
  iVar3 = SStr_Len(param_2);
  piVar4 = (int *)param_1[2];
  piVar1 = param_1 + 1;
  uVar2 = iVar3 + 1;
  if (((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) ||
     ((uint)(piVar4[3] - piVar4[4]) < uVar2)) {
    piVar4 = (int *)WowIni_AllocChunk();
    piVar5 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar5 = piVar1;
    }
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      uVar6 = piVar5[1];
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar7 = (int *)((int)piVar5 + (uVar6 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar7 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar7 = iVar3;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    *piVar5 = (int)piVar1;
    piVar5[1] = param_1[2];
    uVar6 = param_1[2];
    iVar3 = *param_1;
    if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
      if (iVar3 < 0) {
        iVar3 = (int)piVar1 - *(int *)(*piVar1 + 4);
      }
      puVar8 = (undefined4 *)(uVar6 + iVar3);
    }
    else {
      puVar8 = (undefined4 *)(uVar6 & 0xfffffffe);
    }
    *puVar8 = piVar5;
    param_1[2] = (int)piVar4;
  }
  puVar8 = (undefined4 *)(piVar4[4] + 0x14 + (int)piVar4);
  puVar9 = puVar8;
  for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = *param_2;
    param_2 = param_2 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  piVar4[4] = piVar4[4] + uVar2;
  piVar4[2] = piVar4[2] + 1;
  return puVar8;
}

