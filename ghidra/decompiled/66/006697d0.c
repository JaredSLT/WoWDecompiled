
int Fmt_WriteConvSpecsToBuffer(char *param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined4 local_1918;
  int local_1914 [767];
  int local_d18 [256];
  undefined8 local_918;
  undefined8 local_910 [255];
  char local_118 [240];
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *local_18;
  char *local_14;
  int iVar15;
  
  Crt_chkstk_Probe();
  pcVar1 = param_1 + param_2 + -1;
  piVar13 = local_d18;
  local_d18[0] = 0;
  for (iVar5 = 0xff; piVar13 = piVar13 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar13 = 0;
  }
  local_918._0_4_ = 0;
  local_918._4_4_ = 0;
  puVar14 = local_910;
  for (iVar5 = 0x1fe; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)puVar14 = 0;
    puVar14 = (undefined8 *)((int)puVar14 + 4);
  }
  local_1918 = 0;
  piVar13 = local_1914;
  for (iVar5 = 0x2ff; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar13 = 0;
    piVar13 = piVar13 + 1;
  }
  local_14 = param_1;
  iVar15 = 0;
  piVar13 = local_1914;
  pcVar6 = param_3;
  iVar5 = 0;
  do {
    while( true ) {
      cVar2 = *pcVar6;
      pcVar7 = pcVar6 + 1;
      if (cVar2 != '%') break;
      local_14 = &stack0xfffffff4;
      local_18 = (char *)0x66986c;
      iVar4 = Fmt_ScanDigitsThenConvKind();
      *piVar13 = (int)pcVar7 - (int)pcVar6;
      piVar13[-1] = (int)pcVar6;
      piVar13[1] = iVar15;
      piVar13 = piVar13 + 3;
      pcVar6 = pcVar7;
      if (0 < iVar4) {
        local_d18[iVar15] = (int)local_18;
        iVar15 = iVar15 + 1;
        if (iVar5 < iVar15) {
          iVar5 = iVar15;
        }
      }
    }
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  iVar15 = 0;
  if (0 < iVar5) {
    iVar12 = param_4 + -4;
    iVar4 = param_4 + -8;
    do {
      switch(local_d18[iVar15]) {
      case 0:
      case 1:
        puVar9 = (undefined4 *)(iVar12 + 4);
        iVar12 = iVar12 + 4;
        iVar8 = iVar4 + 4;
        *(undefined4 *)(&local_918 + iVar15) = *puVar9;
        break;
      case 2:
        iVar12 = iVar12 + 8;
        iVar8 = iVar4 + 8;
        *(undefined4 *)(&local_918 + iVar15) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)((int)&local_918 + iVar15 * 8 + 4) = *(undefined4 *)(iVar4 + 0xc);
        break;
      case 3:
        iVar12 = iVar12 + 8;
        iVar8 = iVar4 + 8;
        (&local_918)[iVar15] = *(undefined8 *)(iVar4 + 8);
        break;
      default:
        *(undefined4 *)(&local_918 + iVar15) = 0;
        *(undefined4 *)((int)&local_918 + iVar15 * 8 + 4) = 0;
        iVar8 = iVar4;
      }
      iVar15 = iVar15 + 1;
      iVar4 = iVar8;
    } while (iVar15 < iVar5);
  }
  if (param_1 < pcVar1) {
    puVar9 = &local_1918;
    do {
      cVar2 = *param_3;
      if (cVar2 == '\0') break;
      if (cVar2 == '%') {
        uVar3 = puVar9[1];
        puVar11 = puVar9 + 3;
        pcVar6 = (char *)*puVar9;
        pcVar7 = local_118;
        for (uVar10 = uVar3 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar10 = uVar3 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        local_118[uVar3] = '\0';
        local_14 = (char *)0x669989;
        Fmt_EraseDigitRunBeforeDollar();
        iVar5 = puVar9[2];
        iVar15 = local_d18[iVar5];
        if (iVar15 == 2) {
          local_14 = (char *)0x6699a3;
          Str_CollapseMatchTo3Bytes();
        }
        iVar4 = 0;
        switch(iVar15) {
        case 0:
        case 1:
          local_14 = *(char **)(&local_918 + iVar5);
          local_18 = local_118;
          pcStack_1c = pcVar1 + (1 - (int)param_1);
          pcStack_20 = param_1;
          pcStack_24 = (char *)0x6699d4;
          iVar4 = Crt_snprintf();
          break;
        case 2:
          local_14 = *(char **)((int)&local_918 + iVar5 * 8 + 4);
          local_18 = *(char **)(&local_918 + iVar5);
          pcStack_1c = local_118;
          pcStack_20 = pcVar1 + (1 - (int)param_1);
          pcStack_24 = param_1;
          uStack_28 = 0x669a00;
          iVar4 = Crt_snprintf();
          break;
        case 3:
          local_14 = *(char **)((int)&local_918 + iVar5 * 8 + 4);
          local_18 = *(char **)(&local_918 + iVar5);
          pcStack_1c = local_118;
          pcStack_20 = pcVar1 + (1 - (int)param_1);
          pcStack_24 = param_1;
          uStack_28 = 0x669a2c;
          iVar4 = Crt_snprintf();
          break;
        case 4:
          local_14 = local_118;
          local_18 = pcVar1 + (1 - (int)param_1);
          pcStack_1c = param_1;
          pcStack_20 = (char *)0x669a48;
          iVar4 = Crt_snprintf();
        }
        param_1 = param_1 + iVar4;
        param_3 = param_3 + uVar3;
      }
      else {
        *param_1 = cVar2;
        param_1 = param_1 + 1;
        puVar11 = puVar9;
        param_3 = param_3 + 1;
      }
      puVar9 = puVar11;
    } while (param_1 < pcVar1);
  }
  *param_1 = '\0';
  return (int)param_1 - (int)local_14;
}

