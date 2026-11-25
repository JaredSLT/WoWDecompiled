
void __fastcall Sort_16byte_by_pair_shl16(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  uint local_c0 [40];
  int *local_20;
  uint *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = param_1 + param_2 * 4;
  puVar13 = local_c0;
  do {
    piVar14 = local_18;
    while( true ) {
      piVar11 = local_18;
      iVar8 = (int)piVar14 - (int)param_1 >> 4;
      local_1c = puVar13;
      if (iVar8 < 10) break;
      iVar4 = *param_1;
      iVar5 = param_1[1];
      iVar6 = param_1[2];
      iVar7 = param_1[3];
      piVar9 = param_1 + (iVar8 - ((int)piVar14 - (int)param_1 >> 0x1f) >> 1) * 4;
      *param_1 = *piVar9;
      param_1[1] = piVar9[1];
      param_1[2] = piVar9[2];
      param_1[3] = piVar9[3];
      *piVar9 = iVar4;
      piVar9[1] = iVar5;
      piVar9[2] = iVar6;
      piVar9[3] = iVar7;
      piVar9 = piVar14 + -4;
      piVar12 = param_1 + 4;
      if (piVar14[-3] * 0x10000 + piVar14[-4] < param_1[5] * 0x10000 + param_1[4]) {
        iVar8 = *piVar12;
        iVar4 = param_1[5];
        iVar5 = param_1[6];
        iVar6 = param_1[7];
        *piVar12 = *piVar9;
        param_1[5] = piVar14[-3];
        param_1[6] = piVar14[-2];
        param_1[7] = piVar14[-1];
        *piVar9 = iVar8;
        piVar14[-3] = iVar4;
        piVar14[-2] = iVar5;
        piVar14[-1] = iVar6;
      }
      if (param_1[1] * 0x10000 + *param_1 < param_1[5] * 0x10000 + *piVar12) {
        iVar8 = *param_1;
        iVar4 = param_1[1];
        iVar5 = param_1[2];
        iVar6 = param_1[3];
        *param_1 = *piVar12;
        param_1[1] = param_1[5];
        param_1[2] = param_1[6];
        param_1[3] = param_1[7];
        *piVar12 = iVar8;
        param_1[5] = iVar4;
        param_1[6] = iVar5;
        param_1[7] = iVar6;
      }
      if (param_1[1] * 0x10000 + *param_1 <= piVar14[-3] * 0x10000 + *piVar9) goto LAB_007d6350;
      local_14 = *param_1;
      local_10 = param_1[1];
      local_c = param_1[2];
      piVar14 = param_1;
      while( true ) {
        iVar8 = piVar14[3];
        *piVar14 = *piVar9;
        piVar14[1] = piVar9[1];
        piVar14[2] = piVar9[2];
        piVar14[3] = piVar9[3];
        *piVar9 = local_14;
        piVar9[1] = local_10;
        piVar9[2] = local_c;
        piVar9[3] = iVar8;
LAB_007d6350:
        iVar8 = param_1[1] * 0x10000 + *param_1;
        do {
          piVar14 = piVar12;
          piVar12 = piVar14 + 4;
        } while (piVar14[5] * 0x10000 + piVar14[4] < iVar8);
        do {
          piVar10 = piVar9;
          piVar9 = piVar10 + -4;
        } while (iVar8 < piVar10[-3] * 0x10000 + piVar10[-4]);
        if (piVar9 < piVar12) break;
        local_14 = *piVar12;
        local_10 = piVar14[5];
        local_c = piVar14[6];
        piVar14 = piVar12;
      }
      local_14 = *param_1;
      local_10 = param_1[1];
      local_c = param_1[2];
      local_8 = param_1[3];
      *param_1 = *piVar9;
      param_1[1] = piVar10[-3];
      param_1[2] = piVar10[-2];
      param_1[3] = piVar10[-1];
      *piVar9 = local_14;
      piVar10[-3] = local_10;
      piVar10[-2] = local_c;
      piVar10[-1] = local_8;
      if ((int)((int)local_18 - (int)piVar12 & 0xfffffff0U) <
          (int)((int)piVar9 - (int)param_1 & 0xfffffff0U)) {
        *puVar13 = (uint)param_1;
        puVar13[1] = (uint)piVar9;
        puVar13 = puVar13 + 2;
        param_1 = piVar12;
        piVar14 = piVar11;
      }
      else {
        puVar13[1] = (uint)local_18;
        *puVar13 = (uint)piVar12;
        local_18 = piVar9;
        puVar13 = puVar13 + 2;
        piVar14 = piVar9;
      }
    }
    local_20 = param_1 + 4;
    piVar11 = param_1;
    if (param_1 + 4 < piVar14) {
      do {
        piVar9 = local_20;
        piVar12 = piVar11 + 4;
        if (piVar11[5] * 0x10000 + piVar11[4] < piVar11[1] * 0x10000 + *piVar11) {
          do {
            local_14 = *piVar12;
            local_10 = piVar12[1];
            local_c = piVar12[2];
            local_8 = piVar12[3];
            *piVar12 = *piVar11;
            piVar12[1] = piVar11[1];
            iVar8 = piVar11[3];
            piVar12[2] = piVar11[2];
            piVar12[3] = iVar8;
            *piVar11 = local_14;
            piVar11[1] = local_10;
            piVar11[2] = local_c;
            piVar11[3] = local_8;
            piVar14 = local_18;
            if (piVar11 == param_1) break;
            piVar10 = piVar12 + -3;
            piVar1 = piVar12 + -4;
            piVar2 = piVar11 + -4;
            piVar3 = piVar12 + -7;
            piVar11 = piVar11 + -4;
            piVar12 = piVar12 + -4;
          } while (*piVar10 * 0x10000 + *piVar1 < *piVar3 * 0x10000 + *piVar2);
        }
        local_20 = local_20 + 4;
        piVar11 = piVar9;
      } while (local_20 < piVar14);
    }
    if (puVar13 <= local_c0) {
      return;
    }
    param_1 = (int *)puVar13[-2];
    local_18 = (int *)puVar13[-1];
    puVar13 = puVar13 + -2;
  } while( true );
}

