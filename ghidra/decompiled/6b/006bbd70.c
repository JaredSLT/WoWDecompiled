
void __fastcall CMapObjGroup_VertArray_SetCount(uint *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if (((DAT_00ce26d4 & 1) != 0) || (uVar2 = DAT_00ce26d4, DAT_00ce26d4 == 0)) {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  if (uVar2 == 0) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x18,s___AUVertArray_CMapObjGroup___0086b788,0xfffffffe,8);
    puVar5 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar5 = puVar3;
    }
    CMapObjGroup_VertArray_RelinkNode(puVar5,2,0);
    *param_1 = (uint)puVar5;
  }
  piVar1 = (int *)*param_1;
  iVar8 = *piVar1;
  if (iVar8 != 0) {
    uVar2 = piVar1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar6 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar8 + 4)));
    }
    else {
      piVar6 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar6 = iVar8;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  uVar2 = *param_1;
  if (*(uint *)(uVar2 + 0xc) < param_2) {
    if (*(uint *)(uVar2 + 8) < param_2) {
      uVar4 = *(uint *)(uVar2 + 0x14);
      if (uVar4 == 0) {
        uVar4 = CMapObjGroup_VertArray_ClampCount(param_2);
      }
      uVar7 = param_2;
      if (param_2 % uVar4 != 0) {
        uVar7 = (uVar4 - param_2 % uVar4) + param_2;
      }
      C3Vector_SetCapacity(uVar7);
    }
    uVar4 = *(uint *)(uVar2 + 0xc);
    if (uVar4 < param_2) {
      iVar8 = uVar4 * 0xc;
      iVar9 = param_2 - uVar4;
      do {
        puVar5 = (undefined4 *)(*(int *)(uVar2 + 0x10) + iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
        }
        iVar8 = iVar8 + 0xc;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  *(uint *)(uVar2 + 0xc) = param_2;
  return;
}

