
undefined4 SEvt_Error57UnlessInsertArgs(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uStack_8;
  
  if ((param_5 == 0) || (param_4 != 0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if (((DAT_00c5a3a4 != 0) && (DAT_00c5a3a8 != 0)) &&
     (puVar4 = *(uint **)(DAT_00c5a3a4 + ((param_1 ^ param_2) & DAT_00c5a3a8 - 1) * 4),
     puVar4 != (uint *)0x0)) {
    do {
      if ((*puVar4 == param_1) && (puVar4[1] == param_2)) break;
      puVar4 = (uint *)puVar4[4];
    } while (puVar4 != (uint *)0x0);
    if (puVar4 != (uint *)0x0) goto LAB_0066a6bf;
  }
  iVar2 = DAT_00c5a3a4;
  uVar3 = DAT_00c5a3a8;
  if (DAT_00c5a3a8 >> 1 <= DAT_00c5a3ac) {
    uVar3 = DAT_00c5a3ac * 2 + 2;
    param_4 = 1;
    if (uVar3 != 0) {
      param_4 = 1;
      do {
        param_4 = param_4 * 2;
      } while (param_4 < uVar3 || param_4 - uVar3 == 0);
    }
    iVar2 = SMem3_AllocThenZeroIfFlag8(param_4 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x143,8);
    uVar3 = param_4;
    if (DAT_00c5a3a4 != 0) {
      iVar8 = DAT_00c5a3a4;
      if ((DAT_00c5a3a8 != 0) && (uStack_8 = 0, uVar3 = DAT_00c5a3a8, DAT_00c5a3a8 != 0)) {
        do {
          puVar4 = *(uint **)(iVar8 + uStack_8 * 4);
          if (puVar4 != (uint *)0x0) {
            do {
              puVar6 = (uint *)puVar4[4];
              uVar3 = (puVar4[1] ^ *puVar4) & param_4 - 1;
              puVar4[4] = *(uint *)(iVar2 + uVar3 * 4);
              *(uint **)(iVar2 + uVar3 * 4) = puVar4;
              puVar4 = puVar6;
              iVar8 = DAT_00c5a3a4;
              uVar3 = DAT_00c5a3a8;
            } while (puVar6 != (uint *)0x0);
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < uVar3);
      }
      uVar3 = param_4;
      if (iVar8 != 0) {
        SMem3_FreeLockedAlways1(iVar8,s_E__build_buildWoW_Storm_Source_S_00867128,0x154,0);
        uVar3 = param_4;
      }
    }
  }
  DAT_00c5a3a8 = uVar3;
  DAT_00c5a3a4 = iVar2;
  uVar9 = (param_1 ^ param_2) & DAT_00c5a3a8 - 1;
  puVar4 = (uint *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_Storm_Source_S_00867128,0x15d,8);
  *puVar4 = param_1;
  puVar4[1] = param_2;
  uVar3 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x160,8);
  puVar4[3] = uVar3;
  puVar4[4] = *(uint *)(DAT_00c5a3a4 + uVar9 * 4);
  *(uint **)(DAT_00c5a3a4 + uVar9 * 4) = puVar4;
  DAT_00c5a3ac = DAT_00c5a3ac + 1;
  puVar4 = *(uint **)(DAT_00c5a3a4 + uVar9 * 4);
LAB_0066a6bf:
  uVar3 = *(uint *)(puVar4[3] + 4);
  if (uVar3 >> 1 <= *(uint *)(puVar4[3] + 8)) {
    uVar9 = 1;
    uVar3 = uVar3 * 2 + 2;
    param_2 = 1;
    if (uVar3 != 0) {
      do {
        uVar9 = uVar9 * 2;
        param_2 = uVar9;
      } while (uVar9 < uVar3 || uVar9 - uVar3 == 0);
    }
    iVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x16e,8);
    piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(param_2 * 4,s_E__build_buildWoW_Storm_Source_S_00867128,0x16f,8);
    if (param_2 != 0) {
      piVar7 = piVar5;
      param_1 = param_2;
      do {
        *piVar7 = (iVar2 - (int)piVar5) + (int)piVar7;
        piVar7 = piVar7 + 1;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
    piVar7 = (int *)puVar4[3];
    if (((*piVar7 != 0) && (piVar7[1] != 0)) && (param_1 = 0, piVar7[1] != 0)) {
      do {
        puVar6 = *(uint **)(*piVar7 + param_1 * 4);
        while (puVar6 != (uint *)0x0) {
          puVar1 = (uint *)puVar6[3];
          uVar3 = *puVar6 & param_2 - 1;
          puVar6[3] = 0;
          *(uint **)piVar5[uVar3] = puVar6;
          piVar5[uVar3] = (int)(puVar6 + 3);
          puVar6 = puVar1;
        }
        piVar7 = (int *)puVar4[3];
        param_1 = param_1 + 1;
      } while (param_1 < (uint)piVar7[1]);
    }
    SMem3_FreeLockedAlways1(piVar5,s_E__build_buildWoW_Storm_Source_S_00867128,0x182,0);
    if (*(int *)puVar4[3] != 0) {
      SMem3_FreeLockedAlways1(*(int *)puVar4[3],s_E__build_buildWoW_Storm_Source_S_00867128,0x184,0);
    }
    *(int *)puVar4[3] = iVar2;
    *(uint *)(puVar4[3] + 4) = param_2;
  }
  uVar9 = *(int *)(puVar4[3] + 4) - 1U & param_3;
  puVar6 = (uint *)SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x18d,8);
  *puVar6 = param_3;
  uVar3 = puVar4[2];
  puVar4[2] = uVar3 + 1;
  puVar6[1] = uVar3 + 1;
  puVar6[2] = param_5;
  puVar6[3] = *(uint *)(*(int *)puVar4[3] + uVar9 * 4);
  *(uint **)(*(int *)puVar4[3] + uVar9 * 4) = puVar6;
  *(int *)(puVar4[3] + 8) = *(int *)(puVar4[3] + 8) + 1;
  DAT_00c5a39c = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return 1;
}

