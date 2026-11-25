
/* graphics.md: named as code in this sentence */

void __thiscall FontGlyph_ExpandByteToPaddedRows(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  piVar3 = param_2;
  iVar5 = param_2[7];
  uVar2 = param_2[4];
  piVar1 = param_2 + 9;
  iVar7 = *param_2;
  param_2 = (int *)0x0;
  if (*piVar1 != 0) {
    do {
      puVar8 = param_3;
      for (uVar6 = (uVar2 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 << 1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_3 = param_3 + 0x80;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)piVar3[9]);
  }
  param_2 = (int *)0x0;
  if (piVar3[3] != 0) {
    uVar6 = piVar3[2];
    do {
      uVar4 = 0;
      if (uVar6 != 0) {
        do {
          *(ushort *)((int)param_3 + uVar4 * 2) = (ushort)*(byte *)(uVar4 + iVar7) << 8 | 0xfff;
          uVar6 = piVar3[2];
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      iVar7 = iVar7 + iVar5;
      param_3 = param_3 + 0x80;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)piVar3[3]);
  }
  iVar5 = (*(int *)(*(int *)(param_1 + 4) + 0x178) - piVar3[9]) - piVar3[3];
  if (0 < iVar5) {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar8 = param_3;
      for (uVar6 = (uVar2 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 << 1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_3 = param_3 + 0x80;
    }
  }
  return;
}

