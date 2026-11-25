
/* WARNING: Type propagation algorithm not settling */

void __thiscall CGxDeviceOpenGl_RewriteArbParamC(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  int *piVar14;
  short *psVar15;
  int *piVar16;
  bool bVar17;
  short local_60 [2];
  char local_5c [4];
  char local_58 [4];
  char local_54 [4];
  char local_50 [2];
  char local_4e;
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c [2];
  char local_3a;
  int local_38;
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28;
  char local_20 [4];
  char local_1c [4];
  char local_18 [4];
  char local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_10 = param_1;
  if ((((*(uint *)(param_2 + 0x40) & 1) == 0) && (*(uint *)(param_2 + 0x40) != 0)) ||
     (((*(uint *)(param_2 + 0x4c) & 1) == 0 && (*(uint *)(param_2 + 0x4c) != 0)))) {
    return;
  }
  piVar13 = *(int **)(param_2 + 0x5c);
  piVar9 = (int *)(*(int *)(param_2 + 0x58) + (int)piVar13);
joined_r0x0059e838:
  if (piVar9 <= piVar13) {
    s___program_env_0085c4ec[0] = (char)s___program_env_0085c4ec._0_4_;
    s___program_env_0085c4ec[1] = SUB41(s___program_env_0085c4ec._0_4_,1);
    s___program_env_0085c4ec[2] = SUB41(s___program_env_0085c4ec._0_4_,2);
    s___program_env_0085c4ec[3] = SUB41(s___program_env_0085c4ec._0_4_,3);
    s___program_env_0085c4ec[4] = (char)s___program_env_0085c4ec._4_4_;
    s___program_env_0085c4ec[5] = SUB41(s___program_env_0085c4ec._4_4_,1);
    s___program_env_0085c4ec[6] = SUB41(s___program_env_0085c4ec._4_4_,2);
    s___program_env_0085c4ec[7] = SUB41(s___program_env_0085c4ec._4_4_,3);
    s___program_env_0085c4ec[8] = (char)s___program_env_0085c4ec._8_4_;
    s___program_env_0085c4ec[9] = SUB41(s___program_env_0085c4ec._8_4_,1);
    s___program_env_0085c4ec[10] = SUB41(s___program_env_0085c4ec._8_4_,2);
    s___program_env_0085c4ec[0xb] = SUB41(s___program_env_0085c4ec._8_4_,3);
    s___program_env_0085c4ec[0xc] = (char)s___program_env_0085c4ec._12_4_;
    s___program_env_0085c4ec[0xd] = SUB41(s___program_env_0085c4ec._12_4_,1);
    s___program_env_0085c4ec[0xe] = SUB41(s___program_env_0085c4ec._12_4_,2);
    s___program_env_0085c4ec[0xf] = SUB41(s___program_env_0085c4ec._12_4_,3);
    s___program_local_0085c500[0] = (char)s___program_local_0085c500._0_4_;
    s___program_local_0085c500[1] = SUB41(s___program_local_0085c500._0_4_,1);
    s___program_local_0085c500[2] = SUB41(s___program_local_0085c500._0_4_,2);
    s___program_local_0085c500[3] = SUB41(s___program_local_0085c500._0_4_,3);
    s___program_local_0085c500[4] = (char)s___program_local_0085c500._4_4_;
    s___program_local_0085c500[5] = SUB41(s___program_local_0085c500._4_4_,1);
    s___program_local_0085c500[6] = SUB41(s___program_local_0085c500._4_4_,2);
    s___program_local_0085c500[7] = SUB41(s___program_local_0085c500._4_4_,3);
    s___program_local_0085c500[8] = (char)s___program_local_0085c500._8_4_;
    s___program_local_0085c500[9] = SUB41(s___program_local_0085c500._8_4_,1);
    s___program_local_0085c500[10] = SUB41(s___program_local_0085c500._8_4_,2);
    s___program_local_0085c500[0xb] = SUB41(s___program_local_0085c500._8_4_,3);
    s___program_local_0085c500[0xc] = (char)s___program_local_0085c500._12_4_;
    s___program_local_0085c500[0xd] = SUB41(s___program_local_0085c500._12_4_,1);
    s___program_local_0085c500[0xe] = SUB41(s___program_local_0085c500._12_4_,2);
    s___program_local_0085c500[0xf] = SUB41(s___program_local_0085c500._12_4_,3);
    s_____program_env_0085c514[0] = (char)s_____program_env_0085c514._0_4_;
    s_____program_env_0085c514[1] = SUB41(s_____program_env_0085c514._0_4_,1);
    s_____program_env_0085c514[2] = SUB41(s_____program_env_0085c514._0_4_,2);
    s_____program_env_0085c514[3] = SUB41(s_____program_env_0085c514._0_4_,3);
    s_____program_env_0085c514[4] = (char)s_____program_env_0085c514._4_4_;
    s_____program_env_0085c514[5] = SUB41(s_____program_env_0085c514._4_4_,1);
    s_____program_env_0085c514[6] = SUB41(s_____program_env_0085c514._4_4_,2);
    s_____program_env_0085c514[7] = SUB41(s_____program_env_0085c514._4_4_,3);
    s_____program_env_0085c514[8] = (char)s_____program_env_0085c514._8_4_;
    s_____program_env_0085c514[9] = SUB41(s_____program_env_0085c514._8_4_,1);
    s_____program_env_0085c514[10] = SUB41(s_____program_env_0085c514._8_4_,2);
    s_____program_env_0085c514[0xb] = SUB41(s_____program_env_0085c514._8_4_,3);
    s_____program_env_0085c514[0xc] = (char)s_____program_env_0085c514._12_4_;
    s_____program_env_0085c514[0xd] = SUB41(s_____program_env_0085c514._12_4_,1);
    s_____program_env_0085c514[0xe] = SUB41(s_____program_env_0085c514._12_4_,2);
    s_____program_env_0085c514[0xf] = SUB41(s_____program_env_0085c514._12_4_,3);
    s_____program_env_0085c514[0x10] = (char)s_____program_env_0085c514._16_2_;
    s_____program_env_0085c514[0x11] = SUB21(s_____program_env_0085c514._16_2_,1);
    s_____program_local_0085c528[0] = (char)s_____program_local_0085c528._0_4_;
    s_____program_local_0085c528[1] = SUB41(s_____program_local_0085c528._0_4_,1);
    s_____program_local_0085c528[2] = SUB41(s_____program_local_0085c528._0_4_,2);
    s_____program_local_0085c528[3] = SUB41(s_____program_local_0085c528._0_4_,3);
    s_____program_local_0085c528[4] = (char)s_____program_local_0085c528._4_4_;
    s_____program_local_0085c528[5] = SUB41(s_____program_local_0085c528._4_4_,1);
    s_____program_local_0085c528[6] = SUB41(s_____program_local_0085c528._4_4_,2);
    s_____program_local_0085c528[7] = SUB41(s_____program_local_0085c528._4_4_,3);
    s_____program_local_0085c528[8] = (char)s_____program_local_0085c528._8_4_;
    s_____program_local_0085c528[9] = SUB41(s_____program_local_0085c528._8_4_,1);
    s_____program_local_0085c528[10] = SUB41(s_____program_local_0085c528._8_4_,2);
    s_____program_local_0085c528[0xb] = SUB41(s_____program_local_0085c528._8_4_,3);
    s_____program_local_0085c528[0xc] = (char)s_____program_local_0085c528._12_4_;
    s_____program_local_0085c528[0xd] = SUB41(s_____program_local_0085c528._12_4_,1);
    s_____program_local_0085c528[0xe] = SUB41(s_____program_local_0085c528._12_4_,2);
    s_____program_local_0085c528[0xf] = SUB41(s_____program_local_0085c528._12_4_,3);
    s_____program_local_0085c528[0x10] = (char)s_____program_local_0085c528._16_2_;
    s_____program_local_0085c528[0x11] = SUB21(s_____program_local_0085c528._16_2_,1);
    return;
  }
  local_c = piVar13;
  if ((int *)((int)piVar13 + 6U) < piVar9) {
    iVar11 = 7;
    bVar17 = true;
    piVar14 = piVar13;
    pcVar12 = s_PARAM_c_0085c53c;
    do {
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      bVar17 = (char)*piVar14 == *pcVar12;
      piVar14 = (int *)((int)piVar14 + 1);
      pcVar12 = pcVar12 + 1;
    } while (bVar17);
    if (!bVar17) goto LAB_0059ea4c;
    local_8 = 0;
    iVar11 = local_8;
    for (piVar13 = (int *)((int)piVar13 + 7); local_8 = iVar11, piVar13 < piVar9;
        piVar13 = (int *)((int)piVar13 + 1)) {
      iVar10 = Crt_isdigit((int)(char)*piVar13);
      if (iVar10 == 0) {
        if ((piVar13 < piVar9) && ((char)*piVar13 == '[')) goto joined_r0x0059e8ab;
        break;
      }
      local_8 = (char)*piVar13 + -0x30 + iVar11 * 10;
      iVar11 = local_8;
    }
    goto LAB_0059e8e0;
  }
  goto LAB_0059ea4c;
  while (iVar11 = Crt_isdigit((int)*(char *)piVar13), iVar11 != 0) {
joined_r0x0059e8ab:
    piVar14 = piVar13;
    piVar13 = (int *)((int)piVar14 + 1);
    if (piVar9 <= piVar13) goto LAB_0059ea4c;
  }
  if ((piVar13 < piVar9) && (*(char *)piVar13 == ']')) {
    piVar13 = (int *)((int)piVar14 + 2);
LAB_0059e8e0:
    uVar8 = s_____program_env_0085c514._16_2_;
    uVar7 = s_____program_env_0085c514._12_4_;
    uVar6 = s_____program_env_0085c514._8_4_;
    uVar5 = s_____program_env_0085c514._4_4_;
    uVar4 = s___program_env_0085c4ec._12_4_;
    uVar3 = s___program_env_0085c4ec._8_4_;
    uVar2 = s___program_env_0085c4ec._4_4_;
    local_60 = (short  [2])s_____program_local_0085c528._0_4_;
    local_58[0] = s_____program_local_0085c528[8];
    local_58[1] = s_____program_local_0085c528[9];
    local_58[2] = s_____program_local_0085c528[10];
    local_58[3] = s_____program_local_0085c528[0xb];
    local_54[0] = s_____program_local_0085c528[0xc];
    local_54[1] = s_____program_local_0085c528[0xd];
    local_54[2] = s_____program_local_0085c528[0xe];
    local_54[3] = s_____program_local_0085c528[0xf];
    local_4e = s_____program_local_0085c528[0x12];
    local_48[0] = s_____program_env_0085c514[4];
    local_48[1] = s_____program_env_0085c514[5];
    local_48[2] = s_____program_env_0085c514[6];
    local_48[3] = s_____program_env_0085c514[7];
    local_44[0] = s_____program_env_0085c514[8];
    local_44[1] = s_____program_env_0085c514[9];
    local_44[2] = s_____program_env_0085c514[10];
    local_44[3] = s_____program_env_0085c514[0xb];
    local_40[0] = s_____program_env_0085c514[0xc];
    local_40[1] = s_____program_env_0085c514[0xd];
    local_40[2] = s_____program_env_0085c514[0xe];
    local_40[3] = s_____program_env_0085c514[0xf];
    local_3c[0] = s_____program_env_0085c514[0x10];
    local_3c[1] = s_____program_env_0085c514[0x11];
    local_3a = s_____program_env_0085c514[0x12];
    local_38._0_1_ = s___program_local_0085c500[0];
    local_38._1_1_ = s___program_local_0085c500[1];
    local_38._2_1_ = s___program_local_0085c500[2];
    local_38._3_1_ = s___program_local_0085c500[3];
    local_34[0] = s___program_local_0085c500[4];
    local_34[1] = s___program_local_0085c500[5];
    local_34[2] = s___program_local_0085c500[6];
    local_34[3] = s___program_local_0085c500[7];
    local_30[0] = s___program_local_0085c500[8];
    local_30[1] = s___program_local_0085c500[9];
    local_30[2] = s___program_local_0085c500[10];
    local_30[3] = s___program_local_0085c500[0xb];
    local_2c[0] = s___program_local_0085c500[0xc];
    local_2c[1] = s___program_local_0085c500[0xd];
    local_2c[2] = s___program_local_0085c500[0xe];
    local_2c[3] = s___program_local_0085c500[0xf];
    local_28 = s___program_local_0085c500[0x10];
    local_20[0] = s___program_env_0085c4ec[4];
    local_20[1] = s___program_env_0085c4ec[5];
    local_20[2] = s___program_env_0085c4ec[6];
    local_20[3] = s___program_env_0085c4ec[7];
    local_1c[0] = s___program_env_0085c4ec[8];
    local_1c[1] = s___program_env_0085c4ec[9];
    local_1c[2] = s___program_env_0085c4ec[10];
    local_1c[3] = s___program_env_0085c4ec[0xb];
    local_5c[0] = s_____program_local_0085c528[4];
    local_5c[1] = s_____program_local_0085c528[5];
    local_5c[2] = s_____program_local_0085c528[6];
    local_5c[3] = s_____program_local_0085c528[7];
    local_18[0] = s___program_env_0085c4ec[0xc];
    local_18[1] = s___program_env_0085c4ec[0xd];
    local_18[2] = s___program_env_0085c4ec[0xe];
    local_18[3] = s___program_env_0085c4ec[0xf];
    local_14 = s___program_env_0085c4ec[0x10];
    local_50[0] = s_____program_local_0085c528[0x10];
    local_50[1] = s_____program_local_0085c528[0x11];
    if ((int *)((int)piVar13 + 0x11U) < piVar9) {
      iVar11 = 9;
      bVar17 = true;
      piVar14 = piVar13;
      psVar15 = local_60;
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        bVar17 = (short)*piVar14 == *psVar15;
        piVar14 = (int *)((int)piVar14 + 2);
        psVar15 = psVar15 + 1;
      } while (bVar17);
      if (bVar17) {
        *piVar13 = s_____program_env_0085c514._0_4_;
        piVar13[1] = uVar5;
        piVar13[2] = uVar6;
        piVar13[3] = uVar7;
        *(undefined2 *)(piVar13 + 4) = uVar8;
      }
      else {
        iVar11 = 4;
        bVar17 = true;
        piVar14 = piVar13;
        piVar16 = &local_38;
        do {
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          bVar17 = *piVar14 == *piVar16;
          piVar14 = piVar14 + 1;
          piVar16 = piVar16 + 1;
        } while (bVar17);
        if (!bVar17) goto LAB_0059ea4c;
        *piVar13 = s___program_env_0085c4ec._0_4_;
        piVar13[1] = uVar2;
        piVar13[2] = uVar3;
        piVar13[3] = uVar4;
      }
      if (local_8 == 0x1f) {
        iVar11 = Crt_sprintf(local_c,s_PARAM_c_u__u___program_env__u____0085c4c8,0x1f,
                              *(int *)(local_10 + 0x2d8) + -0x1f,0x1f,
                              *(int *)(local_10 + 0x2d8) + -1);
        pcVar12 = (char *)((int)local_c + iVar11);
        *pcVar12 = ';';
        cVar1 = pcVar12[1];
        while (cVar1 != '\n') {
          pcVar12[1] = ' ';
          cVar1 = pcVar12[2];
          pcVar12 = pcVar12 + 1;
        }
      }
    }
  }
LAB_0059ea4c:
  piVar13 = (int *)((int)piVar13 + 1);
  goto joined_r0x0059e838;
}

