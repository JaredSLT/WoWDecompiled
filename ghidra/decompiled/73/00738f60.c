
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BZ2_bzopen_or_bzdopen_mode_rws(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                ,uint param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar4;
  undefined **ppuVar5;
  char *extraout_ECX;
  uint uVar6;
  undefined4 extraout_EDX;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uStack00000005;
  char *in_stack_000013a8;
  int in_stack_000013ac;
  int iVar3;
  
  Crt_chkstk_Probe();
  param_5 = extraout_ECX;
  uStack00000005 = 0;
  stack0x00000009 = 0;
  bVar1 = false;
  iVar7 = 9;
  param_1 = DAT_00882748;
  param_3._1_1_ = 0;
  param_4 = 0;
  if (in_stack_000013a8 == (char *)0x0) {
    return 0;
  }
  cVar2 = *in_stack_000013a8;
  if (cVar2 == '\0') {
LAB_00739015:
    pcVar8 = &DAT_0087159c;
  }
  else {
    do {
      iVar3 = (int)cVar2;
      if (iVar3 == 0x72) {
        bVar1 = false;
      }
      else if (iVar3 == 0x73) {
        param_4 = 1;
      }
      else if (iVar3 == 0x77) {
        bVar1 = true;
      }
      else {
        if (DAT_00831710 < 2) {
          uVar4 = (byte)PTR_DAT_0083171c[iVar3 * 2] & 4;
        }
        else {
          uVar4 = Crt_IsCtypeMask(iVar3,4);
        }
        if (uVar4 != 0) {
          iVar7 = *in_stack_000013a8 + -0x30;
        }
      }
      cVar2 = in_stack_000013a8[1];
      in_stack_000013a8 = in_stack_000013a8 + 1;
    } while (cVar2 != '\0');
    pcVar8 = &DAT_00874f88;
    if (!bVar1) goto LAB_00739015;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  param_6 = uVar4;
  pcVar8 = &param_1;
  do {
    pcVar9 = pcVar8;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\0');
  pcVar8 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar3 = -1;
  pcVar8 = &param_1;
  do {
    pcVar10 = pcVar8;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\0');
  *(undefined2 *)(pcVar10 + -1) = _DAT_00871594;
  if (in_stack_000013ac == 0) {
    if (param_5 != (char *)0x0) {
      iVar3 = 1;
      bVar11 = true;
      pcVar8 = param_5;
      pcVar10 = &DAT_00882748;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar11 = *pcVar8 == *pcVar10;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (!bVar11) {
        ppuVar5 = (undefined **)Crt_LockedFileTransfer_Count40(param_5,&param_1);
        goto LAB_007390c1;
      }
    }
    ppuVar5 = (undefined **)&DAT_00875f58;
    if (!bVar1) {
      ppuVar5 = &PTR_DAT_00875f38;
    }
    Crt_setmode_LockTextBin(ppuVar5[4],0x8000);
  }
  else {
    ppuVar5 = (undefined **)Crt_openfile_ParseMode(extraout_EDX,&param_1);
  }
LAB_007390c1:
  if (ppuVar5 != (undefined **)0x0) {
    if (bVar1) {
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      else if (9 < iVar7) {
        iVar7 = 9;
      }
      iVar7 = malloc_Step(&stack0x00000000,ppuVar5,iVar7,0,0x1e);
    }
    else {
      iVar7 = malloc_Step_2(&stack0x00000000,ppuVar5,0,param_4,&stack0x0000001c,0);
    }
    if (iVar7 != 0) {
      return iVar7;
    }
    if ((ppuVar5 != &PTR_DAT_00875f38) && (ppuVar5 != (undefined **)&DAT_00875f58)) {
      Crt_fclose(ppuVar5);
    }
  }
  return 0;
}

