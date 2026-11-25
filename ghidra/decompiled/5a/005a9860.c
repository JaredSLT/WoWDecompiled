
void __thiscall Blp_Dither565(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint local_10;
  int local_8;
  
  local_8 = param_2;
  puVar11 = &DAT_00c21cd0;
  for (uVar4 = param_4 * 3 + 6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  local_10 = 0;
  if (param_5 != 0) {
    do {
      uVar4 = local_10 - 1 & 1;
      piVar3 = (int *)(&DAT_00c21cd4 + uVar4 * 0x3018);
      *(undefined4 *)(&DAT_00c21cd8 + uVar4 * 0x3018) = 0;
      *piVar3 = 0;
      (&DAT_00c21cd0)[uVar4 * 0xc06] = 0;
      (&DAT_00c21ce4)[uVar4 * 0xc06] = 0;
      (&DAT_00c21ce0)[uVar4 * 0xc06] = 0;
      (&DAT_00c21cdc)[uVar4 * 0xc06] = 0;
      param_2 = 0;
      if (param_4 != 0) {
        piVar6 = &DAT_00c21ce8 + (local_10 & 1) * 0xc06;
        do {
          pbVar2 = (byte *)(param_1 + 0x98 + (uint)*(byte *)(param_2 + param_3) * 4);
          iVar7 = (uint)*(byte *)(param_1 + 0x9a + (uint)*(byte *)(param_2 + param_3) * 4) * 0x10000
                  + (piVar6[-3] >> 4);
          iVar8 = (uint)pbVar2[1] * 0x10000 + (piVar6[-2] >> 4);
          iVar12 = (uint)*pbVar2 * 0x10000 + (piVar6[-1] >> 4);
          uVar13 = iVar12 + 0x40000;
          uVar9 = iVar8 + 0x20000;
          uVar1 = iVar7 + 0x40000;
          iVar5 = (int)uVar1 >> 0x13;
          uVar14 = (int)uVar9 >> 0x12;
          iVar10 = (int)uVar13 >> 0x13;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          else if (0x1f < iVar5) {
            iVar5 = 0x1f;
          }
          if ((int)uVar14 < 0) {
            uVar14 = 0;
          }
          else if (0x3f < (int)uVar14) {
            uVar14 = 0x3f;
          }
          if (iVar10 < 0) {
            iVar10 = 0;
          }
          else if (0x1f < iVar10) {
            iVar10 = 0x1f;
          }
          *(ushort *)(local_8 + param_2 * 2) = (ushort)((iVar5 << 6 | uVar14) << 5) | (ushort)iVar10
          ;
          iVar7 = iVar7 - (uVar1 & 0xfff80000);
          iVar8 = iVar8 - (uVar9 & 0xfffc0000);
          iVar12 = iVar12 - (uVar13 & 0xfff80000);
          *piVar6 = *piVar6 + iVar7 * 7;
          piVar6[1] = piVar6[1] + iVar8 * 7;
          piVar6[2] = piVar6[2] + iVar12 * 7;
          piVar3[-1] = piVar3[-1] + iVar7 * 5;
          *piVar3 = *piVar3 + iVar8 * 5;
          piVar3[1] = piVar3[1] + iVar12 * 5;
          piVar3[2] = piVar3[2] + iVar7 * 3;
          piVar3[3] = piVar3[3] + iVar8 * 3;
          piVar3[4] = piVar3[4] + iVar12 * 3;
          piVar3[6] = iVar8;
          *(int *)((int)piVar6 +
                  ((int)(&DAT_00c21cdc + uVar4 * 0xc06) -
                  (int)(&DAT_00c21cdc + (local_10 & 1) * 0xc06))) = iVar7;
          param_2 = param_2 + 1;
          piVar3[7] = iVar12;
          piVar6 = piVar6 + 3;
          piVar3 = piVar3 + 3;
        } while (param_2 < param_4);
      }
      param_3 = param_3 + param_4;
      local_8 = local_8 + param_4 * 2;
      local_10 = local_10 + 1;
    } while (local_10 < param_5);
  }
  return;
}

