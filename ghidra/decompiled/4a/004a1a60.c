
char __fastcall ChatFrame_FilterProfanity(char *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  char local_8;
  
  if (DAT_00843600 == 0) {
    return '\0';
  }
  if (*param_1 != '\0') {
    local_8 = param_2;
    if (DAT_00b5056c != 0xffffffff) {
      uVar1 = SStr_JenkinsHashNorm(param_1);
      puVar3 = *(uint **)(DAT_00b50564 + 8 + (DAT_00b5056c & uVar1) * 0xc);
      if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
        puVar3 = (uint *)0x0;
      }
      for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
          puVar3 = *(uint **)((int)puVar3 +
                             *(int *)(DAT_00b50564 + (DAT_00b5056c & uVar1) * 0xc) + 4)) {
        if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpN(puVar3[5],param_1,0x7fffffff), iVar2 == 0))
        {
          if ((char)puVar3[6] != '\0') {
            SStr_CopyCapped(param_1,puVar3[7],0x7fffffff);
          }
          return (char)puVar3[6];
        }
      }
    }
    local_c = (uint *)0x0;
    if (local_8 != '\0') {
      uVar1 = SStr_JenkinsHashNorm(param_1);
      if (DAT_00b5056c == 0xffffffff) {
        PROFANITYCHECK_InitHashMask3();
      }
      uVar4 = DAT_00b5056c & uVar1;
      iVar2 = PROFANITYCHECK_RehashLongChain(uVar4);
      if (iVar2 != 0) {
        uVar4 = DAT_00b5056c & uVar1;
      }
      puVar3 = (uint *)(**(code **)(DAT_00b50548 + 4))(DAT_00b50564 + uVar4 * 0xc,0,0);
      PROFANITYCHECK_SpliceLink(puVar3,2,0);
      *puVar3 = uVar1;
      StringPtr_assign(param_1);
      local_c = puVar3;
    }
    local_8 = '\0';
    if (DAT_00ce8940 != 0) {
      local_10 = DAT_00ce8940;
      do {
        iVar2 = Pcre_ExecCopyOvector(1,&local_18,0);
        pcVar5 = param_1;
        while ((iVar2 == 0 && (-1 < local_18))) {
          iVar2 = local_14 - local_18;
          pcVar5 = pcVar5 + local_18;
          local_8 = '\x01';
          if (0 < iVar2) {
            do {
              *pcVar5 = "!@#$%^&*"[DAT_00b6e5f0];
              DAT_00b6e5f0 = DAT_00b6e5f0 + 1;
              if (7 < DAT_00b6e5f0) {
                DAT_00b6e5f0 = 0;
              }
              pcVar5 = pcVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          iVar2 = Pcre_ExecCopyOvector(1,&local_18,0);
        }
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      local_10 = 0;
    }
    puVar3 = local_c;
    if ((local_c != (uint *)0x0) && (*(char *)(local_c + 6) = local_8, local_8 != '\0')) {
      uVar1 = SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x129d);
      puVar3[7] = uVar1;
    }
    return local_8;
  }
  return '\0';
}

