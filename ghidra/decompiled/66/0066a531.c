
undefined4 SEvt_InsertNested(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int unaff_EBP;
  uint uVar12;
  bool bVar13;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if ((DAT_00c5a3a4 == 0) || (DAT_00c5a3a8 == 0)) {
    uVar3 = *(uint *)(unaff_EBP + 0xc);
    uVar12 = *(uint *)(unaff_EBP + 8);
  }
  else {
    uVar12 = *(uint *)(unaff_EBP + 8);
    uVar3 = *(uint *)(unaff_EBP + 0xc);
    puVar8 = *(uint **)(DAT_00c5a3a4 + ((uVar12 ^ uVar3) & DAT_00c5a3a8 - 1) * 4);
    if (puVar8 != (uint *)0x0) {
      do {
        if ((*puVar8 == uVar12) && (puVar8[1] == uVar3)) break;
        puVar8 = (uint *)puVar8[4];
      } while (puVar8 != (uint *)0x0);
      if (puVar8 != (uint *)0x0) goto LAB_0066a6bf;
    }
  }
  if (DAT_00c5a3a8 >> 1 <= DAT_00c5a3ac) {
    uVar11 = 1;
    uVar12 = DAT_00c5a3ac * 2 + 2;
    *(undefined4 *)(unaff_EBP + 0x14) = 1;
    if (uVar12 != 0) {
      uVar11 = 1;
      do {
        uVar11 = uVar11 * 2;
      } while (uVar11 < uVar12 || uVar11 - uVar12 == 0);
      *(uint *)(unaff_EBP + 0x14) = uVar11;
    }
    iVar2 = SMem3_AllocThenZeroIfFlag8(uVar11 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x143,8);
    uVar12 = DAT_00c5a3a8;
    iVar10 = DAT_00c5a3a4;
    if (DAT_00c5a3a4 != 0) {
      if (DAT_00c5a3a8 != 0) {
        uVar3 = 0;
        bVar13 = DAT_00c5a3a8 != 0;
        *(undefined4 *)(unaff_EBP + -4) = 0;
        if (bVar13) {
          do {
            puVar8 = *(uint **)(iVar10 + uVar3 * 4);
            if (puVar8 != (uint *)0x0) {
              do {
                puVar7 = (uint *)puVar8[4];
                uVar3 = (puVar8[1] ^ *puVar8) & uVar11 - 1;
                puVar8[4] = *(uint *)(iVar2 + uVar3 * 4);
                *(uint **)(iVar2 + uVar3 * 4) = puVar8;
                puVar8 = puVar7;
              } while (puVar7 != (uint *)0x0);
              uVar11 = *(uint *)(unaff_EBP + 0x14);
              uVar3 = *(uint *)(unaff_EBP + -4);
              iVar10 = DAT_00c5a3a4;
              uVar12 = DAT_00c5a3a8;
            }
            uVar3 = uVar3 + 1;
            *(uint *)(unaff_EBP + -4) = uVar3;
          } while (uVar3 < uVar12);
        }
      }
      if (iVar10 != 0) {
        SMem3_FreeLockedAlways1(iVar10,s_E__build_buildWoW_Storm_Source_S_00867128,0x154,0);
      }
      uVar3 = *(uint *)(unaff_EBP + 0xc);
    }
    uVar12 = *(uint *)(unaff_EBP + 8);
    DAT_00c5a3a4 = iVar2;
    DAT_00c5a3a8 = uVar11;
  }
  uVar12 = (uVar12 ^ uVar3) & DAT_00c5a3a8 - 1;
  puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_Storm_Source_S_00867128,0x15d,8);
  *puVar4 = *(undefined4 *)(unaff_EBP + 8);
  puVar4[1] = uVar3;
  uVar5 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x160,8);
  puVar4[3] = uVar5;
  puVar4[4] = *(undefined4 *)(DAT_00c5a3a4 + uVar12 * 4);
  *(undefined4 **)(DAT_00c5a3a4 + uVar12 * 4) = puVar4;
  DAT_00c5a3ac = DAT_00c5a3ac + 1;
  puVar8 = *(uint **)(DAT_00c5a3a4 + uVar12 * 4);
LAB_0066a6bf:
  uVar3 = *(uint *)(puVar8[3] + 4);
  if (uVar3 >> 1 <= *(uint *)(puVar8[3] + 8)) {
    uVar12 = 1;
    uVar3 = uVar3 * 2 + 2;
    *(undefined4 *)(unaff_EBP + 0xc) = 1;
    if (uVar3 != 0) {
      do {
        uVar12 = uVar12 * 2;
      } while (uVar12 < uVar3 || uVar12 - uVar3 == 0);
      *(uint *)(unaff_EBP + 0xc) = uVar12;
    }
    uVar5 = SMem3_AllocThenZeroIfFlag8(uVar12 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x16e,8);
    *(undefined4 *)(unaff_EBP + 0x14) = uVar5;
    piVar6 = (int *)SMem3_AllocThenZeroIfFlag8(uVar12 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x16f,8);
    *(int **)(unaff_EBP + -4) = piVar6;
    if (uVar12 != 0) {
      iVar10 = *(int *)(unaff_EBP + 0x14);
      *(uint *)(unaff_EBP + 8) = uVar12;
      piVar9 = piVar6;
      do {
        *piVar9 = (iVar10 - (int)piVar6) + (int)piVar9;
        piVar9 = piVar9 + 1;
        iVar2 = *(int *)(unaff_EBP + 8) + -1;
        *(int *)(unaff_EBP + 8) = iVar2;
      } while (iVar2 != 0);
    }
    piVar9 = (int *)puVar8[3];
    if ((*piVar9 != 0) && (iVar10 = piVar9[1], iVar10 != 0)) {
      uVar3 = 0;
      *(undefined4 *)(unaff_EBP + 8) = 0;
      if (iVar10 != 0) {
        do {
          puVar7 = *(uint **)(*piVar9 + uVar3 * 4);
          if (puVar7 != (uint *)0x0) {
            do {
              puVar1 = (uint *)puVar7[3];
              uVar3 = *puVar7 & uVar12 - 1;
              puVar7[3] = 0;
              *(uint **)piVar6[uVar3] = puVar7;
              piVar6 = *(int **)(unaff_EBP + -4);
              piVar6[uVar3] = (int)(puVar7 + 3);
              uVar12 = *(uint *)(unaff_EBP + 0xc);
              puVar7 = puVar1;
            } while (puVar1 != (uint *)0x0);
            uVar3 = *(uint *)(unaff_EBP + 8);
          }
          piVar9 = (int *)puVar8[3];
          uVar11 = piVar9[1];
          uVar3 = uVar3 + 1;
          *(uint *)(unaff_EBP + 8) = uVar3;
        } while (uVar3 < uVar11);
      }
    }
    SMem3_FreeLockedAlways1(piVar6,s_E__build_buildWoW_Storm_Source_S_00867128,0x182,0);
    if (*(int *)puVar8[3] != 0) {
      SMem3_FreeLockedAlways1(*(int *)puVar8[3],s_E__build_buildWoW_Storm_Source_S_00867128,0x184,0);
    }
    *(undefined4 *)puVar8[3] = *(undefined4 *)(unaff_EBP + 0x14);
    *(uint *)(puVar8[3] + 4) = uVar12;
  }
  uVar3 = *(uint *)(unaff_EBP + 0x10);
  uVar12 = *(int *)(puVar8[3] + 4) - 1U & uVar3;
  puVar7 = (uint *)SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x18d,8);
  *puVar7 = uVar3;
  uVar3 = puVar8[2];
  puVar8[2] = uVar3 + 1;
  puVar7[1] = uVar3 + 1;
  puVar7[2] = *(uint *)(unaff_EBP + 0x18);
  puVar7[3] = *(uint *)(*(int *)puVar8[3] + uVar12 * 4);
  *(uint **)(*(int *)puVar8[3] + uVar12 * 4) = puVar7;
  *(int *)(puVar8[3] + 8) = *(int *)(puVar8[3] + 8) + 1;
  DAT_00c5a39c = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return 1;
}

