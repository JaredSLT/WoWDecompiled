
void __fastcall
Bz2_mainSort(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,int *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  byte bVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  int local_d24;
  int local_d1c;
  int local_d18;
  char local_d00 [256];
  int local_c00 [256];
  uint auStack_800 [256];
  int aiStack_400 [256];
  
  if (3 < param_6) {
    Crt_fprintf(&DAT_00875f78,s_main_sort_initialise_____00875e6c);
  }
  iVar5 = 0x10000;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)(param_4 + 4 + iVar5 * 4) = 0;
  } while (-1 < iVar5);
  uVar10 = (uint)*param_2 << 8;
  iVar5 = param_5 + -1;
  if (2 < iVar5) {
    iVar12 = iVar5;
    puVar11 = (undefined2 *)(param_3 + -4 + iVar5 * 2);
    do {
      puVar11[2] = 0;
      iVar5 = iVar12 + -4;
      uVar10 = (int)uVar10 >> 8 | (uint)param_2[iVar12] << 8;
      piVar15 = (int *)(param_4 + uVar10 * 4);
      *piVar15 = *piVar15 + 1;
      puVar11[1] = 0;
      uVar10 = (int)uVar10 >> 8 | (uint)param_2[iVar12 + -1] << 8;
      piVar15 = (int *)(param_4 + uVar10 * 4);
      *piVar15 = *piVar15 + 1;
      *puVar11 = 0;
      uVar10 = (int)uVar10 >> 8 | (uint)param_2[iVar12 + -2] << 8;
      piVar15 = (int *)(param_4 + uVar10 * 4);
      *piVar15 = *piVar15 + 1;
      puVar11[-1] = 0;
      uVar10 = (int)uVar10 >> 8 | (uint)param_2[iVar12 + -3] << 8;
      *(int *)(param_4 + uVar10 * 4) = *(int *)(param_4 + uVar10 * 4) + 1;
      iVar12 = iVar5;
      puVar11 = puVar11 + -4;
    } while (2 < iVar5);
  }
  for (; -1 < iVar5; iVar5 = iVar5 + -1) {
    *(undefined2 *)(param_3 + iVar5 * 2) = 0;
    uVar10 = (int)uVar10 >> 8 | (uint)param_2[iVar5] << 8;
    *(int *)(param_4 + uVar10 * 4) = *(int *)(param_4 + uVar10 * 4) + 1;
  }
  iVar5 = 0;
  puVar11 = (undefined2 *)(param_3 + param_5 * 2);
  do {
    param_2[iVar5 + param_5] = param_2[iVar5];
    *puVar11 = 0;
    iVar5 = iVar5 + 1;
    puVar11 = puVar11 + 1;
  } while (iVar5 < 0x22);
  if (3 < param_6) {
    Crt_fprintf(&DAT_00875f78,s_bucket_sorting_____00875df4);
  }
  iVar5 = 1;
  do {
    *(int *)(param_4 + iVar5 * 4) =
         *(int *)(param_4 + iVar5 * 4) + *(int *)(param_4 + -4 + iVar5 * 4);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10001);
  uVar10 = (uint)*param_2 << 8;
  iVar5 = param_5 + -1;
  if (2 < iVar5) {
    pbVar6 = param_2 + param_5 + -2;
    do {
      bVar9 = pbVar6[1];
      piVar15 = (int *)(param_4 + (uint)CONCAT11(bVar9,(char)(uVar10 >> 8)) * 4);
      iVar12 = *piVar15 + -1;
      *piVar15 = iVar12;
      *(int *)(param_1 + iVar12 * 4) = iVar5;
      bVar1 = *pbVar6;
      piVar15 = (int *)(param_4 + (uint)CONCAT11(bVar1,bVar9) * 4);
      iVar12 = *piVar15 + -1;
      *piVar15 = iVar12;
      *(int *)(param_1 + iVar12 * 4) = iVar5 + -1;
      bVar9 = pbVar6[-1];
      iVar5 = iVar5 + -4;
      piVar15 = (int *)(param_4 + (uint)CONCAT11(bVar9,bVar1) * 4);
      iVar12 = *piVar15 + -1;
      *piVar15 = iVar12;
      *(byte **)(param_1 + iVar12 * 4) = pbVar6 + (-1 - (int)param_2);
      uVar10 = (uint)CONCAT11(pbVar6[-2],bVar9);
      piVar15 = (int *)(param_4 + uVar10 * 4);
      iVar12 = *piVar15 + -1;
      *piVar15 = iVar12;
      pbVar17 = pbVar6 + (-2 - (int)param_2);
      pbVar6 = pbVar6 + -4;
      *(byte **)(param_1 + iVar12 * 4) = pbVar17;
    } while (2 < iVar5);
  }
  for (; -1 < iVar5; iVar5 = iVar5 + -1) {
    uVar10 = (uint)CONCAT11(param_2[iVar5],(char)(uVar10 >> 8));
    piVar15 = (int *)(param_4 + uVar10 * 4);
    iVar12 = *piVar15 + -1;
    *piVar15 = iVar12;
    *(int *)(param_1 + iVar12 * 4) = iVar5;
  }
  iVar12 = 0;
  pcVar18 = local_d00;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar18[0] = '\0';
    pcVar18[1] = '\0';
    pcVar18[2] = '\0';
    pcVar18[3] = '\0';
    pcVar18 = pcVar18 + 4;
  }
  do {
    local_c00[iVar12] = iVar12;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x100);
  iVar5 = 1;
  do {
    iVar5 = iVar5 * 3 + 1;
  } while (iVar5 < 0x101);
  do {
    iVar5 = iVar5 / 3;
    if (iVar5 < 0x100) {
      piVar15 = local_c00;
      iVar12 = iVar5;
      do {
        iVar19 = local_c00[iVar12];
        iVar7 = *(int *)(param_4 + (iVar19 + 1) * 0x400);
        iVar2 = *(int *)(param_4 + iVar19 * 0x400);
        uVar10 = *(int *)(param_4 + (*piVar15 + 1) * 0x400) - *(int *)(*piVar15 * 0x400 + param_4);
        iVar13 = iVar12;
        piVar16 = piVar15;
        while ((uint)(iVar7 - iVar2) < uVar10) {
          local_c00[iVar13] = *piVar16;
          piVar16 = piVar16 + -iVar5;
          iVar13 = iVar13 - iVar5;
          if (iVar13 <= iVar5 + -1) break;
          uVar10 = *(int *)(param_4 + (*piVar16 + 1) * 0x400) - *(int *)(*piVar16 * 0x400 + param_4)
          ;
        }
        local_c00[iVar13] = iVar19;
        iVar12 = iVar12 + 1;
        piVar15 = piVar15 + 1;
      } while (iVar12 < 0x100);
    }
    if (iVar5 == 1) {
      local_d1c = 0;
      local_d18 = 0;
      do {
        iVar5 = local_c00[local_d18];
        local_d24 = 0;
        do {
          if (local_d24 != iVar5) {
            iVar12 = iVar5 * 0x100 + local_d24;
            uVar10 = *(uint *)(param_4 + iVar12 * 4);
            if ((uVar10 & 0x200000) == 0) {
              uVar10 = uVar10 & 0xffdfffff;
              iVar19 = (*(uint *)(param_4 + 4 + iVar12 * 4) & 0xffdfffff) - 1;
              if ((int)uVar10 < iVar19) {
                if (3 < param_6) {
                  Crt_fprintf(&DAT_00875f78,s_qsort__0x_x__0x_x__done__d_this___00875e3c,iVar5,
                               local_d24,local_d1c,(iVar19 - uVar10) + 1);
                }
                Bz2_mainQSort3(param_3,param_5,uVar10,iVar19,2,param_7);
                local_d1c = local_d1c + 1 + (iVar19 - uVar10);
                if (*param_7 < 0) {
                  return;
                }
              }
            }
            puVar8 = (uint *)(param_4 + iVar12 * 4);
            *puVar8 = *puVar8 | 0x200000;
          }
          local_d24 = local_d24 + 1;
        } while (local_d24 < 0x100);
        if (local_d00[iVar5] != '\0') {
          BZ2_bz__AssertH__fail();
        }
        puVar8 = (uint *)(param_4 + iVar5 * 4);
        iVar12 = 0;
        puVar14 = puVar8;
        do {
          *(uint *)((int)auStack_800 + iVar12) = *puVar14 & 0xffdfffff;
          *(uint *)((int)aiStack_400 + iVar12) = (puVar14[1] & 0xffdfffff) - 1;
          iVar12 = iVar12 + 4;
          puVar14 = puVar14 + 0x100;
        } while (iVar12 < 0x3fd);
        uVar10 = *(uint *)(iVar5 * 0x400 + param_4) & 0xffdfffff;
        if ((int)uVar10 < (int)auStack_800[iVar5]) {
          do {
            iVar12 = *(int *)(param_1 + uVar10 * 4) + -1;
            if (iVar12 < 0) {
              iVar12 = iVar12 + param_5;
            }
            bVar9 = param_2[iVar12];
            if (local_d00[bVar9] == '\0') {
              uVar3 = auStack_800[bVar9];
              *(int *)(param_1 + uVar3 * 4) = iVar12;
              auStack_800[bVar9] = uVar3 + 1;
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)auStack_800[iVar5]);
        }
        iVar19 = (iVar5 + 1) * 0x400;
        iVar12 = (*(uint *)(iVar19 + param_4) & 0xffdfffff) - 1;
        if (aiStack_400[iVar5] < iVar12) {
          do {
            iVar7 = *(int *)(param_1 + iVar12 * 4) + -1;
            if (iVar7 < 0) {
              iVar7 = iVar7 + param_5;
            }
            bVar9 = param_2[iVar7];
            if (local_d00[bVar9] == '\0') {
              iVar2 = aiStack_400[bVar9];
              *(int *)(param_1 + iVar2 * 4) = iVar7;
              aiStack_400[bVar9] = iVar2 + -1;
            }
            iVar12 = iVar12 + -1;
          } while (aiStack_400[iVar5] < iVar12);
        }
        uVar10 = auStack_800[iVar5];
        iVar12 = aiStack_400[iVar5];
        if ((uVar10 - 1 != iVar12) && ((uVar10 != 0 || (iVar12 != param_5 + -1)))) {
          BZ2_bz__AssertH__fail();
        }
        iVar12 = 0x100;
        do {
          *puVar8 = *puVar8 | 0x200000;
          puVar8 = puVar8 + 0x100;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        local_d00[iVar5] = '\x01';
        if (local_d18 < 0xff) {
          uVar10 = *(uint *)(iVar5 * 0x400 + param_4) & 0xffdfffff;
          bVar9 = 0;
          iVar12 = (*(uint *)(iVar19 + param_4) & 0xffdfffff) - uVar10;
          iVar5 = iVar12;
          while (0xfffe < iVar5) {
            bVar9 = bVar9 + 1;
            iVar5 = iVar12 >> (bVar9 & 0x1f);
          }
          iVar12 = iVar12 + -1;
          if (-1 < iVar12) {
            piVar15 = (int *)(param_1 + (uVar10 + iVar12) * 4);
            iVar5 = iVar12;
            do {
              iVar19 = *piVar15;
              uVar4 = (undefined2)(iVar5 >> (bVar9 & 0x1f));
              *(undefined2 *)(param_3 + iVar19 * 2) = uVar4;
              if (iVar19 < 0x22) {
                *(undefined2 *)(param_3 + (iVar19 + param_5) * 2) = uVar4;
              }
              iVar5 = iVar5 + -1;
              piVar15 = piVar15 + -1;
            } while (-1 < iVar5);
          }
          if (0xffff < iVar12 >> (bVar9 & 0x1f)) {
            BZ2_bz__AssertH__fail();
          }
        }
        local_d18 = local_d18 + 1;
      } while (local_d18 < 0x100);
      if (3 < param_6) {
        Crt_fprintf(&DAT_00875f78,s__d_pointers___d_sorted___d_scann_00875e10,param_5,local_d1c,
                     param_5 - local_d1c);
      }
      return;
    }
  } while( true );
}

