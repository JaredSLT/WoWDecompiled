
/* graphics.md: named as code in this sentence */

void __thiscall FontGlyph_BlitMonoBitToFFFF(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_c;
  
  piVar3 = param_2;
  iVar4 = param_2[7];
  uVar2 = param_2[4];
  piVar1 = param_2 + 9;
  local_c = *param_2;
  param_2 = (int *)0x0;
  if (*piVar1 != 0) {
    do {
      puVar6 = param_3;
      for (uVar5 = (uVar2 & 0x7fffffff) >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar2 << 1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      param_3 = param_3 + 0x80;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)piVar3[9]);
  }
  param_2 = (int *)0x0;
  if (piVar3[3] != 0) {
    do {
      uVar5 = 0;
      if (piVar3[2] != 0) {
        do {
          if ((*(char *)((uVar5 >> 3) + local_c) >> (7 - ((byte)uVar5 & 7) & 0x1f) & 1U) == 0) {
            *(undefined2 *)((int)param_3 + uVar5 * 2) = 0;
          }
          else {
            *(undefined2 *)((int)param_3 + uVar5 * 2) = 0xffff;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)piVar3[2]);
      }
      local_c = local_c + iVar4;
      param_3 = param_3 + 0x80;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)piVar3[3]);
  }
  iVar4 = (*(int *)(*(int *)(param_1 + 4) + 0x178) - piVar3[9]) - piVar3[3];
  if (0 < iVar4) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar6 = param_3;
      for (uVar5 = (uVar2 & 0x7fffffff) >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar2 << 1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      param_3 = param_3 + 0x80;
    }
  }
  return;
}

