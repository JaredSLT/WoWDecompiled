
undefined4 __fastcall Console_PrintHelpCategories(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined1 local_d4 [68];
  char local_90;
  undefined4 local_8f;
  int local_c;
  char *local_8;
  
  local_8 = param_2;
  if (*param_2 == '\0') {
    local_90 = DAT_00882748;
    puVar9 = &local_8f;
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 2) = 0;
    ConsoleClient_WriteLine();
    pcVar8 = s_debug_008653a4;
    uVar7 = 0;
    while( true ) {
      SStr_AppendCapped(&local_90,pcVar8,0x80);
      uVar7 = uVar7 + 0x18;
      pcVar8 = pcVar8 + 0x18;
      if (0xd7 < uVar7) break;
      SStr_AppendCapped(&local_90,&DAT_0084480c,0x80);
    }
    ConsoleClient_WriteLine();
    ConsoleClient_WriteLine();
    return 1;
  }
  iVar4 = 0;
  pcVar8 = s_debug_008653a4;
  uVar7 = 0;
  do {
    iVar2 = SStr_CmpNI(pcVar8,local_8,0x7fffffff);
    pcVar1 = local_8;
    if (iVar2 == 0) {
      local_c = (&DAT_008653a0)[iVar4 * 6];
      if (local_c != 9) {
        local_90 = DAT_00882748;
        puVar9 = &local_8f;
        for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        *(undefined2 *)puVar9 = 0;
        *(undefined1 *)((int)puVar9 + 2) = 0;
        SStr_PrintfVaStack(&local_90,0x80,s_Commands_registered_for_the_cate_008654f8,pcVar1);
        ConsoleClient_WriteLine();
        iVar4 = 0;
        local_90 = '\0';
        uVar7 = DAT_00c4f854;
        if ((DAT_00c4f854 & 1) == 0) goto joined_r0x0063ffa7;
        do {
          uVar7 = 0;
          do {
            if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
              if (local_90 == '\0') {
                ConsoleClient_WriteLine();
              }
              else {
                puVar3 = (undefined1 *)SStr_ChrR_KeepLast();
                if (puVar3 != (undefined1 *)0x0) {
                  *puVar3 = 0;
                }
                ConsoleClient_WriteLine();
              }
              goto LAB_0063fea6;
            }
            if (*(int *)(uVar7 + 0x20) == local_c) {
              SStr_AppendCapped(&local_90,*(undefined4 *)(uVar7 + 0x14),0x80);
              SStr_AppendCapped(&local_90,&DAT_0084480c,0x80);
              iVar4 = iVar4 + 1;
              if (iVar4 == 8) {
                ConsoleClient_WriteLine();
                local_90 = '\0';
                iVar4 = 0;
              }
            }
            uVar7 = *(uint *)(DAT_00c4f84c + 4 + uVar7);
            if ((uVar7 & 1) != 0) break;
joined_r0x0063ffa7:
          } while (uVar7 != 0);
        } while( true );
      }
      break;
    }
    uVar7 = uVar7 + 0x18;
    iVar4 = iVar4 + 1;
    pcVar8 = pcVar8 + 0x18;
  } while (uVar7 < 0xd8);
LAB_0063fea6:
  if (DAT_00c4f86c != 0xffffffff) {
    uVar7 = SStr_JenkinsHashNorm(pcVar1);
    puVar5 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar7) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar5 & 1) != 0) {
        return 1;
      }
      if (puVar5 == (uint *)0x0) {
        return 1;
      }
      if ((*puVar5 == uVar7) &&
         (((char *)puVar5[5] == pcVar1 ||
          (iVar4 = SStr_CmpNI((char *)puVar5[5],pcVar1,0x7fffffff), iVar4 == 0)))) break;
      puVar5 = *(uint **)((int)puVar5 + *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar7) * 0xc) + 4);
    }
    SStr_PrintfVaStack(local_d4,0xc5,s_Help_for_command__s__008654e0,pcVar1);
    ConsoleClient_WriteLine();
    puVar6 = (undefined *)puVar5[7];
    if ((undefined *)puVar5[7] == (undefined *)0x0) {
      puVar6 = PTR_s_No_help_yet_00865478;
    }
    SStr_PrintfVaStack(local_d4,0xc5,s__s__s_008654d4,pcVar1,puVar6);
    ConsoleClient_WriteLine();
  }
  return 1;
}

