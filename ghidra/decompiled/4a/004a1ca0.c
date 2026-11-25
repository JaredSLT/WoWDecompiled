
char __fastcall ChatFrame_CachedPatternMatch(char *param_1,char param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  char *local_c;
  char local_8;
  
  if (*param_1 == '\0') {
    return '\0';
  }
  local_c = param_1;
  local_8 = param_2;
  if (DAT_00b4fe3c != 0xffffffff) {
    uVar7 = SStr_JenkinsHashNorm(param_1);
    puVar8 = *(uint **)(DAT_00b4fe34 + 8 + (DAT_00b4fe3c & uVar7) * 0xc);
    if ((((uint)puVar8 & 1) != 0) || (puVar8 == (uint *)0x0)) {
      puVar8 = (uint *)0x0;
    }
    while ((((uint)puVar8 & 1) == 0 && (puVar8 != (uint *)0x0))) {
      if ((*puVar8 == uVar7) && (iVar4 = SStr_CmpN(puVar8[5],param_1,0x7fffffff), iVar4 == 0)) {
        if ((char)puVar8[6] != '\0') {
          SStr_CopyCapped(param_1,puVar8[7],0x7fffffff);
        }
        return (char)puVar8[6];
      }
      iVar4 = TSExplicitList_SPAMCHECK_LinkOrSentinel(puVar8);
      puVar8 = *(uint **)(iVar4 + 4);
    }
  }
  local_14 = (undefined4 *)0x0;
  puVar3 = local_14;
  if (local_8 != '\0') {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    puVar3 = (undefined4 *)SPAMCHECK_HashInsertPast13(uVar2,0,0);
    *puVar3 = uVar2;
    pcVar9 = (char *)puVar3[5];
    if (pcVar9 != param_1) {
      if (pcVar9 != (char *)0x0) {
        SMem3_FreeLockedAlways1(pcVar9,s__________storm_h_stpl_h_008362c0,0x8c2,0);
      }
      uVar2 = SStr_Dup(param_1,s__________storm_h_stpl_h_008362c0,0x8c3);
      puVar3[5] = uVar2;
    }
  }
  local_14 = puVar3;
  local_8 = '\0';
  if (DAT_00ce8928 != 0) {
    local_10 = 0;
    local_18 = DAT_00ce8928;
    do {
      iVar4 = Pcre_ExecCopyOvector(1,&local_20,0);
      pcVar9 = param_1;
      param_1 = local_c;
      while ((local_c = param_1, iVar4 == 0 && (-1 < local_20))) {
        pcVar9 = pcVar9 + local_20;
        uVar7 = local_1c - local_20;
        local_8 = '\x01';
        if (param_3 != (char *)0x0) {
          uVar6 = 0xffffffff;
          pcVar5 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          if (uVar7 < ~uVar6 - 1) {
            _strncpy(param_3,pcVar9,uVar7);
            pcVar5 = "";
            do {
              cVar1 = *pcVar5;
              (param_3 + (uVar7 - 0x800354))[(int)pcVar5] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
          else {
            uVar6 = 0xffffffff;
            pcVar5 = param_3;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            _strncpy(param_3,pcVar9,~uVar6 - 1);
            uVar6 = 0xffffffff;
            pcVar5 = param_3;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            pcVar5 = "";
            do {
              cVar1 = *pcVar5;
              (param_3 + (~uVar6 - 0x800356))[(int)pcVar5] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
        pcVar9 = pcVar9 + uVar7;
        iVar4 = Pcre_ExecCopyOvector(1,&local_20,0);
        param_1 = local_c;
      }
      local_10 = local_10 + 0x10;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_18 = 0;
  }
  if (DAT_00ce891c != 0) {
    local_10 = 0;
    local_18 = DAT_00ce891c;
    do {
      iVar4 = Pcre_ExecCopyOvector(1,&local_20,0);
      pcVar9 = param_1;
      param_1 = local_c;
      while ((local_c = param_1, iVar4 == 0 && (-1 < local_20))) {
        pcVar9 = pcVar9 + local_20;
        uVar7 = local_1c - local_20;
        local_8 = '\x01';
        if (param_3 != (char *)0x0) {
          uVar6 = 0xffffffff;
          pcVar5 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          if (uVar7 < ~uVar6 - 1) {
            _strncpy(param_3,pcVar9,uVar7);
            pcVar5 = "";
            do {
              cVar1 = *pcVar5;
              (param_3 + (uVar7 - 0x800354))[(int)pcVar5] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
          else {
            uVar6 = 0xffffffff;
            pcVar5 = param_3;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            _strncpy(param_3,pcVar9,~uVar6 - 1);
            uVar6 = 0xffffffff;
            pcVar5 = param_3;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            pcVar5 = "";
            do {
              cVar1 = *pcVar5;
              (param_3 + (~uVar6 - 0x800356))[(int)pcVar5] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
        pcVar9 = pcVar9 + uVar7;
        iVar4 = Pcre_ExecCopyOvector(1,&local_20,0);
        param_1 = local_c;
      }
      local_10 = local_10 + 0x10;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_18 = 0;
  }
  cVar1 = local_8;
  puVar3 = local_14;
  if ((local_14 != (undefined4 *)0x0) && (*(char *)(local_14 + 6) = local_8, local_8 != '\0')) {
    uVar2 = SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x12fb);
    puVar3[7] = uVar2;
  }
  return cVar1;
}

