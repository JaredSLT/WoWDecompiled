
uint Expat_doContent(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  bool bVar15;
  int local_58 [6];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  char *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  char *local_14;
  int *local_10;
  int local_c;
  undefined1 local_5;
  
  iVar4 = param_1;
  if (param_3 == *(int *)(param_1 + 0x90)) {
    local_10 = (int *)(param_1 + 0x120);
    local_18 = (int *)(param_1 + 0x124);
  }
  else {
    local_10 = *(int **)(param_1 + 300);
    local_18 = local_10 + 1;
  }
  *local_10 = param_4;
  iVar9 = param_3;
LAB_007e7a14:
  iVar12 = param_5;
  local_c = param_4;
  uVar6 = (**(code **)(iVar9 + 4))(iVar9,param_4,param_5,&local_c);
  *local_18 = local_c;
  switch(uVar6) {
  case 0:
    *local_10 = local_c;
    return 4;
  case 1:
    if ((*(int *)(iVar4 + 0x34) == 0) && (uVar8 = Expat_storeAtts(iVar4,iVar9,param_4,0,0), uVar8 != 0)
       ) {
      return uVar8;
    }
  case 2:
    puVar7 = *(undefined4 **)(iVar4 + 0x224);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)(**(code **)(iVar4 + 0xc))(0x30);
      if (puVar7 == (undefined4 *)0x0) {
        return 1;
      }
      iVar12 = (**(code **)(iVar4 + 0xc))(0x20);
      puVar7[9] = iVar12;
      if (iVar12 == 0) {
        (**(code **)(iVar4 + 0x14))(puVar7);
        return 1;
      }
      puVar7[10] = iVar12 + 0x20;
    }
    else {
      *(undefined4 *)(iVar4 + 0x224) = *puVar7;
    }
    puVar7[0xb] = 0;
    local_2c = puVar7 + 0xb;
    *puVar7 = *(undefined4 *)(iVar4 + 0x220);
    *(undefined4 **)(iVar4 + 0x220) = puVar7;
    puVar7[4] = 0;
    puVar7[5] = 0;
    iVar12 = *(int *)(iVar9 + 0x44) + param_4;
    puVar7[1] = iVar12;
    uVar6 = (**(code **)(iVar9 + 0x20))(iVar9,iVar12);
    puVar7[2] = uVar6;
    *(int *)(iVar4 + 0x134) = *(int *)(iVar4 + 0x134) + 1;
    local_1c = (int *)puVar7[1];
    local_20 = (int *)(puVar7[2] + (int)local_1c);
    local_14 = (char *)puVar7[9];
    (**(code **)(iVar9 + 0x3c))(iVar9,&local_1c,local_20,&local_14,puVar7[10] + -1);
    iVar12 = puVar7[9];
    local_24 = local_14 + -iVar12;
    if (local_1c != local_20) {
      do {
        local_28 = (undefined4 *)((puVar7[10] - iVar12) * 2);
        iVar12 = (**(code **)(iVar4 + 0x10))(iVar12,local_28);
        if (iVar12 == 0) {
          return 1;
        }
        puVar7[9] = iVar12;
        local_14 = local_24 + iVar12;
        puVar7[10] = iVar12 + (int)local_28;
        (**(code **)(iVar9 + 0x3c))(iVar9,&local_1c,local_20,&local_14,puVar7[10] + -1);
        iVar12 = puVar7[9];
        local_24 = local_14 + -iVar12;
      } while (local_1c != local_20);
    }
    puVar7[6] = local_24;
    puVar1 = puVar7 + 3;
    *puVar1 = puVar7[9];
    *local_14 = '\0';
    local_28 = puVar1;
    if (*(int *)(iVar4 + 0x34) == 0) {
      if (*(int *)(iVar4 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,local_c);
      }
      Expat_DoProlog_PoolClear(iVar4 + 0x248);
      param_4 = local_c;
      *local_10 = local_c;
    }
    else {
      uVar8 = Expat_storeAtts(iVar4,iVar9,param_4,puVar1,local_2c);
      if (uVar8 != 0) {
        return uVar8;
      }
      (**(code **)(iVar4 + 0x34))(*(undefined4 *)(iVar4 + 4),*puVar1,*(undefined4 *)(iVar4 + 0x23c))
      ;
      Expat_DoProlog_PoolClear(iVar4 + 0x248);
      param_4 = local_c;
      *local_10 = local_c;
    }
    goto LAB_007e7a14;
  case 3:
    if (*(int *)(iVar4 + 0x34) == 0) {
      uVar8 = Expat_storeAtts(iVar4,iVar9,param_4,0,0);
      if (uVar8 != 0) {
        return uVar8;
      }
      goto switchD_007e7a3e_caseD_4;
    }
LAB_007e7e93:
    iVar14 = *(int *)(iVar9 + 0x44) + param_4;
    local_1c = (int *)0x0;
    iVar12 = (**(code **)(iVar9 + 0x20))(iVar9,iVar14);
    local_58[0] = Expat_StringPool_StoreCString(iVar4 + 0x248,iVar9,iVar14,iVar12 + iVar14);
    if (local_58[0] == 0) {
      return 1;
    }
    *(undefined4 *)(iVar4 + 600) = *(undefined4 *)(iVar4 + 0x254);
    uVar8 = Expat_storeAtts(iVar4,iVar9,param_4,local_58,&local_1c);
    if (uVar8 != 0) {
      return uVar8;
    }
    *(undefined4 *)(iVar4 + 600) = *(undefined4 *)(iVar4 + 0x254);
    if (*(code **)(iVar4 + 0x34) != (code *)0x0) {
      (**(code **)(iVar4 + 0x34))
                (*(undefined4 *)(iVar4 + 4),local_58[0],*(undefined4 *)(iVar4 + 0x23c));
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      if (*(int *)(iVar4 + 0x34) != 0) {
        *local_10 = *local_18;
      }
      (**(code **)(iVar4 + 0x38))(*(undefined4 *)(iVar4 + 4),local_58[0]);
    }
    Expat_DoProlog_PoolClear(iVar4 + 0x248);
    piVar3 = local_1c;
    while (local_1c = piVar3, piVar3 != (int *)0x0) {
      if (*(code **)(iVar4 + 0x68) != (code *)0x0) {
        (**(code **)(iVar4 + 0x68))(*(undefined4 *)(iVar4 + 4),*(undefined4 *)*piVar3);
      }
      piVar11 = (int *)local_1c[1];
      piVar3[1] = *(int *)(iVar4 + 0x22c);
      *(int **)(iVar4 + 0x22c) = piVar3;
      *(int *)(*piVar3 + 4) = piVar3[2];
      piVar3 = piVar11;
    }
    goto LAB_007e7f8f;
  case 4:
switchD_007e7a3e_caseD_4:
    if ((*(int *)(iVar4 + 0x34) != 0) || (*(int *)(iVar4 + 0x38) != 0)) goto LAB_007e7e93;
    if (*(int *)(iVar4 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,local_c);
    }
LAB_007e7f8f:
    if (*(int *)(iVar4 + 0x134) == 0) {
LAB_007e7f9d:
      uVar8 = Expat_epilogProcessor(iVar4,local_c,param_5,param_6);
      return uVar8;
    }
    break;
  case 5:
    if (*(int *)(iVar4 + 0x134) == param_2) {
      return 0xd;
    }
    piVar3 = *(int **)(iVar4 + 0x220);
    *(int *)(iVar4 + 0x220) = *piVar3;
    *piVar3 = *(int *)(iVar4 + 0x224);
    *(int **)(iVar4 + 0x224) = piVar3;
    local_24 = (char *)(param_4 + *(int *)(iVar9 + 0x44) * 2);
    local_1c = piVar3;
    iVar9 = (**(code **)(iVar9 + 0x20))(iVar9,local_24);
    if (iVar9 != piVar3[2]) {
LAB_007e847f:
      *local_10 = (int)local_24;
      return 7;
    }
    bVar15 = true;
    pcVar13 = (char *)piVar3[1];
    pcVar10 = local_24;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      bVar15 = *pcVar13 == *pcVar10;
      pcVar13 = pcVar13 + 1;
      pcVar10 = pcVar10 + 1;
    } while (bVar15);
    if (!bVar15) goto LAB_007e847f;
    *(int *)(iVar4 + 0x134) = *(int *)(iVar4 + 0x134) + -1;
    if (*(int *)(iVar4 + 0x38) == 0) {
      if (*(int *)(iVar4 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar4,param_3,param_4,local_c);
      }
    }
    else {
      pcVar13 = (char *)local_1c[4];
      if ((*(char *)(iVar4 + 0xec) != '\0') && (pcVar13 != (char *)0x0)) {
        pcVar10 = (char *)(local_1c[7] + local_1c[3]);
        cVar5 = *pcVar13;
        while (cVar5 != '\0') {
          *pcVar10 = cVar5;
          pcVar2 = pcVar13 + 1;
          pcVar10 = pcVar10 + 1;
          pcVar13 = pcVar13 + 1;
          cVar5 = *pcVar2;
        }
        pcVar13 = (char *)local_1c[5];
        if ((*(char *)(iVar4 + 0xed) != '\0') && (pcVar13 != (char *)0x0)) {
          *pcVar10 = *(char *)(iVar4 + 0x280);
          cVar5 = *pcVar13;
          while (pcVar10 = pcVar10 + 1, cVar5 != '\0') {
            *pcVar10 = cVar5;
            pcVar2 = pcVar13 + 1;
            pcVar13 = pcVar13 + 1;
            cVar5 = *pcVar2;
          }
        }
        *pcVar10 = '\0';
      }
      (**(code **)(iVar4 + 0x38))(*(undefined4 *)(iVar4 + 4),local_1c[3]);
    }
    piVar3 = (int *)local_1c[0xb];
    iVar9 = param_3;
    piVar11 = local_1c;
    while (param_3 = iVar9, piVar3 != (int *)0x0) {
      if (*(code **)(iVar4 + 0x68) != (code *)0x0) {
        (**(code **)(iVar4 + 0x68))(*(undefined4 *)(iVar4 + 4),*(undefined4 *)*piVar3);
        piVar11 = local_1c;
      }
      piVar11[0xb] = *(int *)(piVar11[0xb] + 4);
      piVar3[1] = *(int *)(iVar4 + 0x22c);
      *(int **)(iVar4 + 0x22c) = piVar3;
      *(int *)(*piVar3 + 4) = piVar3[2];
      iVar9 = param_3;
      piVar3 = (int *)piVar11[0xb];
    }
    if (*(int *)(iVar4 + 0x134) == 0) goto LAB_007e7f9d;
    *local_10 = local_c;
    param_4 = local_c;
    goto LAB_007e7a14;
  case 6:
    if (*(code **)(iVar4 + 0x3c) == (code *)0x0) goto switchD_007e7a3e_default;
    if (*(char *)(iVar9 + 0x48) != '\0') {
      (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),param_4,local_c - param_4);
      param_4 = local_c;
      *local_10 = local_c;
      goto LAB_007e7a14;
    }
    local_1c = *(int **)(iVar4 + 0x2c);
    (**(code **)(iVar9 + 0x3c))(iVar9,&param_4,local_c,&local_1c,*(undefined4 *)(iVar4 + 0x30));
    *local_18 = param_4;
    (**(code **)(iVar4 + 0x3c))
              (*(undefined4 *)(iVar4 + 4),*(int *)(iVar4 + 0x2c),
               (int)local_1c - *(int *)(iVar4 + 0x2c));
    piVar3 = local_10;
    if (param_4 != local_c) {
      do {
        *piVar3 = param_4;
        local_1c = *(int **)(iVar4 + 0x2c);
        (**(code **)(iVar9 + 0x3c))(iVar9,&param_4,local_c,&local_1c,*(undefined4 *)(iVar4 + 0x30));
        *local_18 = param_4;
        (**(code **)(iVar4 + 0x3c))
                  (*(undefined4 *)(iVar4 + 4),*(int *)(iVar4 + 0x2c),
                   (int)local_1c - *(int *)(iVar4 + 0x2c));
      } while (param_4 != local_c);
      param_4 = local_c;
      *local_10 = local_c;
      goto LAB_007e7a14;
    }
    break;
  case 7:
    if (*(code **)(iVar4 + 0x3c) == (code *)0x0) {
      iVar12 = *(int *)(iVar4 + 0x50);
      goto joined_r0x007e7b14;
    }
    local_5 = 10;
    (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),&local_5,1);
    param_4 = local_c;
    *local_10 = local_c;
    goto LAB_007e7a14;
  case 8:
    if (*(code **)(iVar4 + 0x48) == (code *)0x0) {
      if (*(int *)(iVar4 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,local_c);
      }
    }
    else {
      (**(code **)(iVar4 + 0x48))(*(undefined4 *)(iVar4 + 4));
    }
    uVar8 = Expat_ScanContentReportDefault(iVar4,iVar9,&local_c,iVar12,param_6);
    if (local_c == 0) {
      *(code **)(iVar4 + 0x118) = Expat_cdataSectionProcessor;
      return uVar8;
    }
    break;
  case 9:
    cVar5 = (**(code **)(iVar9 + 0x30))
                      (iVar9,*(int *)(iVar9 + 0x44) + param_4,local_c - *(int *)(iVar9 + 0x44));
    param_1 = CONCAT13(cVar5,(undefined3)param_1);
    if (cVar5 == '\0') {
      local_24 = (char *)Expat_StringPool_StoreCString(iVar4 + 0x1b0,iVar9,*(int *)(iVar9 + 0x44) + param_4,
                                      local_c - *(int *)(iVar9 + 0x44));
      if (local_24 == (char *)0x0) {
        return 1;
      }
      puVar7 = (undefined4 *)Expat_HashTableLookup(iVar4 + 0x160,local_24,0);
      *(undefined4 *)(iVar4 + 0x1bc) = *(undefined4 *)(iVar4 + 0x1c0);
      if ((*(char *)(iVar4 + 0x1e1) == '\0') || (*(char *)(iVar4 + 0x1e2) != '\0')) {
        if (puVar7 == (undefined4 *)0x0) {
          return 0xb;
        }
        if (*(char *)((int)puVar7 + 0x1e) == '\0') {
          return 0x18;
        }
      }
      else if (puVar7 == (undefined4 *)0x0) {
        if (*(code **)(iVar4 + 0x78) == (code *)0x0) {
          iVar12 = *(int *)(iVar4 + 0x50);
          goto joined_r0x007e7b14;
        }
        (**(code **)(iVar4 + 0x78))(*(undefined4 *)(iVar4 + 4),local_24,0);
        param_4 = local_c;
        *local_10 = local_c;
        goto LAB_007e7a14;
      }
      if (*(char *)(puVar7 + 7) != '\0') {
        return 0xc;
      }
      if (puVar7[6] != 0) {
        return 0xf;
      }
      if (puVar7[1] == 0) {
        if (*(int *)(iVar4 + 0x70) != 0) {
          *(undefined1 *)(puVar7 + 7) = 1;
          iVar12 = Expat_StringPool_AppendNsContext(iVar4);
          *(undefined1 *)(puVar7 + 7) = 0;
          if (iVar12 == 0) {
            return 1;
          }
          iVar12 = (**(code **)(iVar4 + 0x70))
                             (*(undefined4 *)(iVar4 + 0x74),iVar12,puVar7[4],puVar7[3],puVar7[5]);
          if (iVar12 == 0) {
            return 0x15;
          }
          *(undefined4 *)(iVar4 + 0x254) = *(undefined4 *)(iVar4 + 600);
          param_4 = local_c;
          *local_10 = local_c;
          goto LAB_007e7a14;
        }
      }
      else {
        if (*(char *)(iVar4 + 0x130) != '\0') {
          *(undefined1 *)(puVar7 + 7) = 1;
          local_38 = *(undefined4 *)(iVar4 + 300);
          *(undefined4 **)(iVar4 + 300) = &local_40;
          local_40 = 0;
          local_3c = 0;
          local_34 = puVar7;
          uVar8 = Expat_doContent(iVar4,*(undefined4 *)(iVar4 + 0x134),*(undefined4 *)(iVar4 + 0xe4),
                               puVar7[1],puVar7[2] + puVar7[1],0);
          *(undefined1 *)(puVar7 + 7) = 0;
          *(undefined4 *)(iVar4 + 300) = local_38;
          if (uVar8 != 0) {
            return uVar8;
          }
          param_4 = local_c;
          *local_10 = local_c;
          goto LAB_007e7a14;
        }
        if (*(code **)(iVar4 + 0x78) != (code *)0x0) {
          (**(code **)(iVar4 + 0x78))(*(undefined4 *)(iVar4 + 4),*puVar7,0);
          param_4 = local_c;
          *local_10 = local_c;
          goto LAB_007e7a14;
        }
      }
    }
    else if (*(code **)(iVar4 + 0x3c) != (code *)0x0) {
      (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),(int)&param_1 + 3,1);
      param_4 = local_c;
      *local_10 = local_c;
      goto LAB_007e7a14;
    }
    iVar12 = *(int *)(iVar4 + 0x50);
    goto joined_r0x007e7b14;
  case 10:
    iVar12 = (**(code **)(iVar9 + 0x2c))(iVar9,param_4);
    if (iVar12 < 0) {
      return 0xe;
    }
    if (*(int *)(iVar4 + 0x3c) == 0) {
      if (*(int *)(iVar4 + 0x50) == 0) break;
      goto LAB_007e832e;
    }
    uVar6 = XmlUtf8Encode_Below110000(iVar12,local_30);
    (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),local_30,uVar6);
    param_4 = local_c;
    *local_10 = local_c;
    goto LAB_007e7a14;
  case 0xb:
    iVar12 = Expat_ReportPi_TwoPoolStrings_Cb40(iVar4,iVar9,param_4,local_c);
    if (iVar12 == 0) {
      return 1;
    }
    break;
  case 0xc:
    return 0x11;
  case 0xd:
    goto switchD_007e7a3e_caseD_d;
  case 0xfffffffb:
    if (param_6 != (int *)0x0) {
      *param_6 = param_4;
      return 0;
    }
    if (*(code **)(iVar4 + 0x3c) == (code *)0x0) {
      if (*(int *)(iVar4 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,iVar12);
      }
    }
    else if (*(char *)(iVar9 + 0x48) == '\0') {
      param_6 = *(int **)(iVar4 + 0x2c);
      (**(code **)(iVar9 + 0x3c))(iVar9,&param_4,iVar12,&param_6,*(undefined4 *)(iVar4 + 0x30));
      (**(code **)(iVar4 + 0x3c))
                (*(undefined4 *)(iVar4 + 4),*(int *)(iVar4 + 0x2c),
                 (int)param_6 - *(int *)(iVar4 + 0x2c));
    }
    else {
      (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),param_4,iVar12 - param_4);
    }
    if (param_2 == 0) {
      *local_10 = iVar12;
      return 3;
    }
    if (*(int *)(iVar4 + 0x134) != param_2) {
      *local_10 = iVar12;
      return 0xd;
    }
    return 0;
  case 0xfffffffc:
    if (param_6 != (int *)0x0) {
      *param_6 = param_4;
      return 0;
    }
    if (param_2 < 1) {
      return 3;
    }
    goto LAB_007e83c3;
  case 0xfffffffd:
    if (param_6 != (int *)0x0) {
      *param_6 = param_4;
      return 0;
    }
    *local_18 = iVar12;
    if (*(code **)(iVar4 + 0x3c) == (code *)0x0) {
      if (*(int *)(iVar4 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,iVar12);
      }
    }
    else {
      param_6 = (int *)0xa000000;
      (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(iVar4 + 4),(int)&param_6 + 3,1);
    }
    if (param_2 == 0) {
      return 3;
    }
LAB_007e83c3:
    return (*(int *)(iVar4 + 0x134) == param_2) - 1 & 0xd;
  case 0xfffffffe:
    if (param_6 == (int *)0x0) {
      return 6;
    }
    *param_6 = param_4;
    return 0;
  case 0xffffffff:
    if (param_6 == (int *)0x0) {
      return 5;
    }
    *param_6 = param_4;
    return 0;
  default:
switchD_007e7a3e_default:
    iVar12 = *(int *)(iVar4 + 0x50);
joined_r0x007e7b14:
    if (iVar12 != 0) {
LAB_007e832e:
      Expat_DoProlog_ReportDefault(iVar4,iVar9,param_4,local_c);
    }
  }
  *local_10 = local_c;
  param_4 = local_c;
  goto LAB_007e7a14;
switchD_007e7a3e_caseD_d:
  iVar12 = Expat_ReportComment_Skip4and3_Cb44(iVar4,iVar9,param_4,local_c);
  if (iVar12 == 0) {
    return 1;
  }
  param_4 = local_c;
  *local_10 = local_c;
  goto LAB_007e7a14;
}

