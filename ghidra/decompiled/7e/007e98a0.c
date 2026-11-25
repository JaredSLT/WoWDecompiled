
/* WARNING: Type propagation algorithm not settling */

uint Expat_DoProlog(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *local_8;
  
  iVar11 = param_1;
  if (param_2 == *(undefined4 **)(param_1 + 0x90)) {
    local_8 = (int *)(param_1 + 0x124);
    piVar12 = (int *)(param_1 + 0x120);
  }
  else {
    piVar12 = *(int **)(param_1 + 300);
    local_8 = piVar12 + 1;
  }
  do {
    *piVar12 = param_3;
    param_1._3_1_ = true;
    *local_8 = param_6;
    if (param_5 < 1) {
      if ((param_7 != (int *)0x0) && (param_5 != 0)) {
        *param_7 = param_3;
        return 0;
      }
      switch(param_5) {
      case 0:
        *piVar12 = param_6;
        return 4;
      case -4:
        if (param_2 != *(undefined4 **)(iVar11 + 0x90)) {
          return 0;
        }
        if (*(char *)(iVar11 + 0x288) != '\0') {
          iVar11 = (**(code **)(iVar11 + 0x100))
                             ((undefined4 *)(iVar11 + 0x100),0xfffffffc,param_4,param_4,param_2);
          return (iVar11 != -1) - 1 & 2;
        }
        return 3;
      default:
        param_5 = -param_5;
        param_6 = param_4;
        break;
      case -2:
        return 6;
      case -1:
        return 5;
      }
    }
    iVar3 = (**(code **)(iVar11 + 0x100))
                      ((undefined4 *)(iVar11 + 0x100),param_5,param_3,param_6,param_2);
    switch(iVar3) {
    case 0:
      if (param_5 != 0xe) goto switchD_007e993b_default;
      break;
    case 1:
      uVar8 = Expat_processXmlDecl(iVar11,0,param_3,param_6);
      if (uVar8 != 0) {
        return uVar8;
      }
      param_2 = *(undefined4 **)(iVar11 + 0x90);
      break;
    case 2:
      if (((*(char *)(iVar11 + 0x289) != '\0') &&
          (*(undefined1 *)(iVar11 + 0x1e1) = 1, *(int *)(iVar11 + 0x28c) != 0)) &&
         (*(int *)(iVar11 + 0x70) != 0)) {
        iVar3 = Expat_HashTableLookup(iVar11 + 0x1e4,&DAT_00820f62,0x20);
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar11 + 0x21c);
        *(undefined1 *)(iVar11 + 0x1e3) = 0;
        iVar3 = (**(code **)(iVar11 + 0x70))
                          (*(undefined4 *)(iVar11 + 0x74),0,*(undefined4 *)(iVar3 + 0x10),
                           *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14));
        if (iVar3 == 0) {
          return 0x15;
        }
        if (((*(char *)(iVar11 + 0x1e3) != '\0') && (*(char *)(iVar11 + 0x1e2) == '\0')) &&
           ((*(code **)(iVar11 + 0x6c) != (code *)0x0 &&
            (iVar3 = (**(code **)(iVar11 + 0x6c))(*(undefined4 *)(iVar11 + 4)), iVar3 == 0)))) {
          return 0x16;
        }
      }
      *(code **)(iVar11 + 0x118) = Expat_contentProcessor;
      uVar8 = Expat_contentProcessor(iVar11,param_3,param_4,param_7);
      return uVar8;
    case 3:
      iVar3 = *(int *)(iVar11 + 0x54);
joined_r0x007eacf1:
      if (iVar3 == 0) goto switchD_007e993b_default;
      break;
    case 4:
      if (*(int *)(iVar11 + 0x54) != 0) {
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_3,param_6);
        *(int *)(iVar11 + 0x13c) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar11 + 600) = *(undefined4 *)(iVar11 + 0x254);
        *(undefined4 *)(iVar11 + 0x144) = 0;
        param_1._3_1_ = false;
      }
      *(undefined4 *)(iVar11 + 0x140) = 0;
      goto LAB_007e9b20;
    case 5:
      *(undefined1 *)(iVar11 + 0x289) = 0;
      *(undefined1 *)(iVar11 + 0x1e1) = 1;
      if (*(int *)(iVar11 + 0x54) == 0) {
        *(undefined **)(iVar11 + 0x140) = &DAT_00820f62;
      }
      else {
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11])
        ;
        *(int *)(iVar11 + 0x140) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar11 + 600) = *(undefined4 *)(iVar11 + 0x254);
        param_1._3_1_ = false;
      }
      if (((*(char *)(iVar11 + 0x1e2) == '\0') && (*(int *)(iVar11 + 0x28c) == 0)) &&
         ((*(code **)(iVar11 + 0x6c) != (code *)0x0 &&
          (iVar3 = (**(code **)(iVar11 + 0x6c))(*(undefined4 *)(iVar11 + 4)), iVar3 == 0)))) {
        return 0x16;
      }
      if (*(int *)(iVar11 + 0x138) == 0) {
        iVar3 = Expat_HashTableLookup(iVar11 + 0x1e4,&DAT_00820f62,0x20);
        *(int *)(iVar11 + 0x138) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
    case 0xd:
      if ((*(char *)(iVar11 + 0x1e0) != '\0') && (*(int *)(iVar11 + 0x138) != 0)) {
        uVar10 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11]
                             );
        *(undefined4 *)(*(int *)(iVar11 + 0x138) + 0xc) = uVar10;
        if (*(int *)(*(int *)(iVar11 + 0x138) + 0xc) == 0) {
          return 1;
        }
        *(undefined4 *)(*(int *)(iVar11 + 0x138) + 0x10) = *(undefined4 *)(iVar11 + 0x21c);
        *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
LAB_007e9b16:
        if (*(int *)(iVar11 + 0x88) != 0) break;
      }
      goto LAB_007e9b20;
    case 6:
      *(undefined1 *)(iVar11 + 0x289) = 0;
      *(undefined1 *)(iVar11 + 0x1e1) = 1;
      if (*(int *)(iVar11 + 0x54) != 0) {
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11])
        ;
        *(int *)(iVar11 + 0x144) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar11 + 600) = *(undefined4 *)(iVar11 + 0x254);
        param_1._3_1_ = false;
      }
      iVar3 = Expat_HashTableLookup(iVar11 + 0x1e4,&DAT_00820f62,0x20);
      *(int *)(iVar11 + 0x138) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
    case 0xe:
      iVar3 = (*(code *)param_2[0xe])(param_2,param_3,param_6,piVar12);
      if (iVar3 == 0) {
        return 2;
      }
      if ((*(char *)(iVar11 + 0x1e0) == '\0') || (*(int *)(iVar11 + 0x138) == 0)) goto LAB_007e9b20;
      iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11]);
      if (iVar3 == 0) {
        return 1;
      }
      Expat_DoProlog_NormalizePublicId(iVar3);
      *(int *)(*(int *)(iVar11 + 0x138) + 0x14) = iVar3;
      *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
      goto LAB_007e9b16;
    case 7:
      if (*(code **)(iVar11 + 0x54) == (code *)0x0) goto switchD_007e993b_default;
      (**(code **)(iVar11 + 0x54))
                (*(undefined4 *)(iVar11 + 4),*(undefined4 *)(iVar11 + 0x13c),
                 *(undefined4 *)(iVar11 + 0x140),*(undefined4 *)(iVar11 + 0x144),1);
      *(undefined4 *)(iVar11 + 0x13c) = 0;
      Expat_DoProlog_PoolClear(iVar11 + 0x248);
      break;
    case 8:
      iVar3 = *(int *)(iVar11 + 0x13c);
      if (iVar3 != 0) {
        (**(code **)(iVar11 + 0x54))
                  (*(undefined4 *)(iVar11 + 4),iVar3,*(undefined4 *)(iVar11 + 0x140),
                   *(undefined4 *)(iVar11 + 0x144),0);
        Expat_DoProlog_PoolClear(iVar11 + 0x248);
      }
      param_1._3_1_ = iVar3 == 0;
      if ((*(int *)(iVar11 + 0x140) != 0) || (*(char *)(iVar11 + 0x289) != '\0')) {
        *(undefined1 *)(iVar11 + 0x1e1) = 1;
        if ((*(int *)(iVar11 + 0x28c) != 0) && (*(int *)(iVar11 + 0x70) != 0)) {
          iVar3 = Expat_HashTableLookup(iVar11 + 0x1e4,&DAT_00820f62,0x20);
          if (iVar3 == 0) {
            return 1;
          }
          if (*(char *)(iVar11 + 0x289) != '\0') {
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar11 + 0x21c);
          }
          *(undefined1 *)(iVar11 + 0x1e3) = 0;
          iVar3 = (**(code **)(iVar11 + 0x70))
                            (*(undefined4 *)(iVar11 + 0x74),0,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14));
          if (iVar3 == 0) {
            return 0x15;
          }
          if ((((*(char *)(iVar11 + 0x1e3) != '\0') && (*(char *)(iVar11 + 0x1e2) == '\0')) &&
              (*(code **)(iVar11 + 0x6c) != (code *)0x0)) &&
             (iVar3 = (**(code **)(iVar11 + 0x6c))(*(undefined4 *)(iVar11 + 4)), iVar3 == 0)) {
            return 0x16;
          }
        }
        *(undefined1 *)(iVar11 + 0x289) = 0;
      }
      if (*(code **)(iVar11 + 0x58) == (code *)0x0) goto LAB_007e9b20;
      (**(code **)(iVar11 + 0x58))(*(undefined4 *)(iVar11 + 4));
      break;
    case 9:
      iVar3 = (*(code *)param_2[0xc])(param_2,param_3,param_6);
      if (iVar3 == 0) {
        if (*(char *)(iVar11 + 0x1e0) == '\0') goto LAB_007ea515;
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_3,param_6);
        if (iVar3 == 0) {
          return 1;
        }
        piVar9 = (int *)Expat_HashTableLookup(iVar11 + 0x160,iVar3,0x20);
        *(int **)(iVar11 + 0x138) = piVar9;
        if (piVar9 == (int *)0x0) {
          return 1;
        }
        if (*piVar9 == iVar3) {
          *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
          piVar9[5] = 0;
          *(undefined1 *)(*(int *)(iVar11 + 0x138) + 0x1d) = 0;
          if ((*(int *)(iVar11 + 0x284) != 0) || (*(int *)(iVar11 + 300) != 0)) goto LAB_007ea4f9;
          uVar2 = 1;
          goto LAB_007ea4fb;
        }
        *(undefined4 *)(iVar11 + 0x1bc) = *(undefined4 *)(iVar11 + 0x1c0);
        *(undefined4 *)(iVar11 + 0x138) = 0;
      }
      else {
        *(undefined4 *)(iVar11 + 0x138) = 0;
      }
    default:
switchD_007e993b_default:
      if (*(int *)(iVar11 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar11,param_2,param_3,param_6);
      }
      break;
    case 10:
      if (*(char *)(iVar11 + 0x1e0) == '\0') {
LAB_007ea515:
        *(undefined4 *)(iVar11 + 0x1bc) = *(undefined4 *)(iVar11 + 0x1c0);
        *(undefined4 *)(iVar11 + 0x138) = 0;
      }
      else {
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_3,param_6);
        if (iVar3 == 0) {
          return 1;
        }
        piVar9 = (int *)Expat_HashTableLookup(iVar11 + 0x1e4,iVar3,0x20);
        *(int **)(iVar11 + 0x138) = piVar9;
        if (piVar9 == (int *)0x0) {
          return 1;
        }
        if (*piVar9 == iVar3) {
          *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
          piVar9[5] = 0;
          *(undefined1 *)(*(int *)(iVar11 + 0x138) + 0x1d) = 1;
          if ((*(int *)(iVar11 + 0x284) == 0) && (*(int *)(iVar11 + 300) == 0)) {
            uVar2 = 1;
          }
          else {
LAB_007ea4f9:
            uVar2 = 0;
          }
LAB_007ea4fb:
          *(undefined1 *)(*(int *)(iVar11 + 0x138) + 0x1e) = uVar2;
          iVar3 = *(int *)(iVar11 + 0x88);
          goto joined_r0x007e9d5a;
        }
        *(undefined4 *)(iVar11 + 0x1bc) = *(undefined4 *)(iVar11 + 0x1c0);
        *(undefined4 *)(iVar11 + 0x138) = 0;
      }
      goto switchD_007e993b_default;
    case 0xb:
      if (*(char *)(iVar11 + 0x1e0) != '\0') {
        iVar3 = *(int *)(iVar11 + 0x88);
        goto joined_r0x007eacf1;
      }
      goto switchD_007e993b_default;
    case 0xc:
      if (*(char *)(iVar11 + 0x1e0) != '\0') {
        uVar8 = Expat_storeEntityValue(iVar11,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11]);
        param_1._3_1_ = true;
        if (*(int *)(iVar11 + 0x138) == 0) {
          *(undefined4 *)(iVar11 + 0x1d4) = *(undefined4 *)(iVar11 + 0x1d8);
        }
        else {
          *(undefined4 *)(*(int *)(iVar11 + 0x138) + 4) = *(undefined4 *)(iVar11 + 0x1d8);
          *(int *)(*(int *)(iVar11 + 0x138) + 8) =
               *(int *)(iVar11 + 0x1d4) - *(int *)(iVar11 + 0x1d8);
          *(undefined4 *)(iVar11 + 0x1d8) = *(undefined4 *)(iVar11 + 0x1d4);
          if (*(int *)(iVar11 + 0x88) != 0) {
            *local_8 = param_3;
            puVar4 = *(undefined4 **)(iVar11 + 0x138);
            (**(code **)(iVar11 + 0x88))
                      (*(undefined4 *)(iVar11 + 4),*puVar4,*(undefined1 *)((int)puVar4 + 0x1d),
                       puVar4[1],puVar4[2],*(undefined4 *)(iVar11 + 0x21c),0,0,0);
            param_1._3_1_ = false;
          }
        }
        if (uVar8 != 0) {
          return uVar8;
        }
        goto LAB_007e9b20;
      }
      goto switchD_007e993b_default;
    case 0xf:
      if (((*(char *)(iVar11 + 0x1e0) == '\0') || (*(int *)(iVar11 + 0x138) == 0)) ||
         (*(int *)(iVar11 + 0x88) == 0)) goto switchD_007e993b_default;
      *local_8 = param_3;
      puVar4 = *(undefined4 **)(iVar11 + 0x138);
      uVar16 = puVar4[5];
      uVar15 = puVar4[3];
      uVar10 = 0;
      uVar14 = puVar4[4];
      uVar2 = *(undefined1 *)((int)puVar4 + 0x1d);
LAB_007ea37d:
      (**(code **)(iVar11 + 0x88))
                (*(undefined4 *)(iVar11 + 4),*puVar4,uVar2,0,0,uVar14,uVar15,uVar16,uVar10);
      break;
    case 0x10:
      if ((*(char *)(iVar11 + 0x1e0) != '\0') && (*(int *)(iVar11 + 0x138) != 0)) {
        uVar10 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_3,param_6);
        *(undefined4 *)(*(int *)(iVar11 + 0x138) + 0x18) = uVar10;
        if (*(int *)(*(int *)(iVar11 + 0x138) + 0x18) == 0) {
          return 1;
        }
        *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
        if (*(int *)(iVar11 + 0x5c) != 0) {
          *local_8 = param_3;
          puVar4 = *(undefined4 **)(iVar11 + 0x138);
          (**(code **)(iVar11 + 0x5c))
                    (*(undefined4 *)(iVar11 + 4),*puVar4,puVar4[4],puVar4[3],puVar4[5],puVar4[6]);
          break;
        }
        if (*(int *)(iVar11 + 0x88) != 0) {
          *local_8 = param_3;
          puVar4 = *(undefined4 **)(iVar11 + 0x138);
          uVar10 = puVar4[6];
          uVar16 = puVar4[5];
          uVar15 = puVar4[3];
          uVar14 = puVar4[4];
          uVar2 = 0;
          goto LAB_007ea37d;
        }
      }
      goto switchD_007e993b_default;
    case 0x11:
      iVar3 = *(int *)(iVar11 + 0x60);
      goto joined_r0x007e9d5a;
    case 0x12:
      *(undefined4 *)(iVar11 + 0x150) = 0;
      *(undefined4 *)(iVar11 + 0x14c) = 0;
      if (*(int *)(iVar11 + 0x60) == 0) goto switchD_007e993b_default;
      iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_3,param_6);
      *(int *)(iVar11 + 0x14c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(iVar11 + 600) = *(undefined4 *)(iVar11 + 0x254);
      break;
    case 0x13:
      if ((*(int *)(iVar11 + 0x14c) != 0) && (*(int *)(iVar11 + 0x60) != 0)) {
        iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11])
        ;
        if (iVar3 == 0) {
          return 1;
        }
        *local_8 = param_3;
        uVar10 = *(undefined4 *)(iVar11 + 0x150);
LAB_007ea658:
        (**(code **)(iVar11 + 0x60))
                  (*(undefined4 *)(iVar11 + 4),*(undefined4 *)(iVar11 + 0x14c),
                   *(undefined4 *)(iVar11 + 0x21c),iVar3,uVar10);
        param_1._3_1_ = false;
      }
      goto LAB_007ea674;
    case 0x14:
      if ((*(int *)(iVar11 + 0x150) != 0) && (*(int *)(iVar11 + 0x60) != 0)) {
        *local_8 = param_3;
        uVar10 = *(undefined4 *)(iVar11 + 0x150);
        iVar3 = 0;
        goto LAB_007ea658;
      }
LAB_007ea674:
      Expat_DoProlog_PoolClear(iVar11 + 0x248);
      goto LAB_007e9b20;
    case 0x15:
      iVar3 = (*(code *)param_2[0xe])(param_2,param_3,param_6,piVar12);
      if (iVar3 == 0) {
        return 2;
      }
      if (*(int *)(iVar11 + 0x14c) == 0) goto switchD_007e993b_default;
      iVar3 = Expat_StringPool_StoreCString(iVar11 + 0x248,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11]);
      if (iVar3 == 0) {
        return 1;
      }
      Expat_DoProlog_NormalizePublicId(iVar3);
      *(int *)(iVar11 + 0x150) = iVar3;
      *(undefined4 *)(iVar11 + 600) = *(undefined4 *)(iVar11 + 0x254);
      break;
    case 0x16:
      iVar3 = Expat_StoreNsNameOrXmlns(iVar11,param_2,param_3,param_6);
      *(int *)(iVar11 + 0x158) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined1 *)(iVar11 + 0x15c) = 0;
      *(undefined4 *)(iVar11 + 0x148) = 0;
      *(undefined1 *)(iVar11 + 0x15d) = 0;
      goto switchD_007e993b_caseD_21;
    case 0x17:
      *(undefined1 *)(iVar11 + 0x15c) = 1;
      *(char **)(iVar11 + 0x148) = "CDATA";
      goto switchD_007e993b_caseD_21;
    case 0x18:
      *(undefined1 *)(iVar11 + 0x15d) = 1;
      *(undefined **)(iVar11 + 0x148) = &DAT_00820f6c;
      goto switchD_007e993b_caseD_21;
    case 0x19:
      *(char **)(iVar11 + 0x148) = "IDREF";
      goto switchD_007e993b_caseD_21;
    case 0x1a:
      *(char **)(iVar11 + 0x148) = "IDREFS";
      goto switchD_007e993b_caseD_21;
    case 0x1b:
      *(char **)(iVar11 + 0x148) = "ENTITY";
      goto switchD_007e993b_caseD_21;
    case 0x1c:
      *(char **)(iVar11 + 0x148) = "ENTITIES";
      goto switchD_007e993b_caseD_21;
    case 0x1d:
      *(char **)(iVar11 + 0x148) = "NMTOKEN";
      goto switchD_007e993b_caseD_21;
    case 0x1e:
      *(char **)(iVar11 + 0x148) = "NMTOKENS";
      goto switchD_007e993b_caseD_21;
    case 0x1f:
    case 0x20:
      if ((*(char *)(iVar11 + 0x1e0) == '\0') || (*(int *)(iVar11 + 0x84) == 0))
      goto switchD_007e993b_default;
      if (*(int *)(iVar11 + 0x148) == 0) {
        pcVar5 = "NOTATION(";
        if (iVar3 != 0x20) {
          pcVar5 = "(";
        }
      }
      else {
        pcVar5 = "|";
      }
      iVar3 = Expat_StringPool_AppendCString(iVar11 + 0x248,pcVar5);
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = Expat_StringPool_StoreConverted(iVar11 + 0x248,param_2,param_3,param_6);
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(iVar11 + 0x148) = *(undefined4 *)(iVar11 + 600);
      break;
    case 0x21:
      goto switchD_007e993b_caseD_21;
    case 0x22:
      iVar3 = Expat_AddPrefixedNameOrNull(iVar11,param_2,param_3,param_6);
      *(int *)(iVar11 + 0x154) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
switchD_007e993b_caseD_21:
      if (*(char *)(iVar11 + 0x1e0) != '\0') {
        iVar3 = *(int *)(iVar11 + 0x84);
joined_r0x007e9d5a:
        if (iVar3 != 0) break;
      }
      goto switchD_007e993b_default;
    case 0x23:
    case 0x24:
      if (*(char *)(iVar11 + 0x1e0) != '\0') {
        iVar6 = Expat_DoProlog_DefineAttribute(*(undefined4 *)(iVar11 + 0x154),*(undefined4 *)(iVar11 + 0x158),
                             *(undefined1 *)(iVar11 + 0x15c),*(undefined1 *)(iVar11 + 0x15d),0,
                             iVar11);
        if (iVar6 == 0) {
          return 1;
        }
        if ((*(int *)(iVar11 + 0x84) != 0) &&
           (pcVar5 = *(char **)(iVar11 + 0x148), pcVar5 != (char *)0x0)) {
          if ((*pcVar5 == '(') || ((*pcVar5 == 'N' && (pcVar5[1] == 'O')))) {
            if ((*(int *)(iVar11 + 0x254) == *(int *)(iVar11 + 0x250)) &&
               (cVar1 = Expat_StringPool_Grow(iVar11 + 0x248), cVar1 == '\0')) {
              return 1;
            }
            **(undefined1 **)(iVar11 + 0x254) = 0x29;
            iVar6 = *(int *)(iVar11 + 0x254) + 1;
            *(int *)(iVar11 + 0x254) = iVar6;
            if ((iVar6 == *(int *)(iVar11 + 0x250)) &&
               (cVar1 = Expat_StringPool_Grow(iVar11 + 0x248), cVar1 == '\0')) {
              return 1;
            }
            **(undefined1 **)(iVar11 + 0x254) = 0;
            iVar6 = *(int *)(iVar11 + 0x254) + 1;
            *(int *)(iVar11 + 0x254) = iVar6;
            *(undefined4 *)(iVar11 + 0x148) = *(undefined4 *)(iVar11 + 600);
            *(int *)(iVar11 + 600) = iVar6;
          }
          bVar13 = iVar3 == 0x24;
          *local_8 = param_3;
          uVar10 = 0;
LAB_007ea049:
          (**(code **)(iVar11 + 0x84))
                    (*(undefined4 *)(iVar11 + 4),**(undefined4 **)(iVar11 + 0x154),
                     **(undefined4 **)(iVar11 + 0x158),*(undefined4 *)(iVar11 + 0x148),uVar10,bVar13
                    );
          Expat_DoProlog_PoolClear(iVar11 + 0x248);
          break;
        }
      }
      goto switchD_007e993b_default;
    case 0x25:
    case 0x26:
      if (*(char *)(iVar11 + 0x1e0) != '\0') {
        uVar8 = Expat_appendAttributeValue_NulTrim(iVar11,param_2,*(undefined1 *)(iVar11 + 0x15c),param_2[0x11] + param_3,
                             param_6 - param_2[0x11],iVar11 + 0x1b0);
        if (uVar8 != 0) {
          return uVar8;
        }
        uVar10 = *(undefined4 *)(iVar11 + 0x1c0);
        *(undefined4 *)(iVar11 + 0x1c0) = *(undefined4 *)(iVar11 + 0x1bc);
        iVar6 = Expat_DoProlog_DefineAttribute(*(undefined4 *)(iVar11 + 0x154),*(undefined4 *)(iVar11 + 0x158),
                             *(undefined1 *)(iVar11 + 0x15c),0,uVar10,iVar11);
        if (iVar6 == 0) {
          return 1;
        }
        if ((*(int *)(iVar11 + 0x84) != 0) &&
           (pcVar5 = *(char **)(iVar11 + 0x148), pcVar5 != (char *)0x0)) {
          if ((*pcVar5 == '(') || ((*pcVar5 == 'N' && (pcVar5[1] == 'O')))) {
            if ((*(int *)(iVar11 + 0x254) == *(int *)(iVar11 + 0x250)) &&
               (cVar1 = Expat_StringPool_Grow(iVar11 + 0x248), cVar1 == '\0')) {
              return 1;
            }
            **(undefined1 **)(iVar11 + 0x254) = 0x29;
            iVar6 = *(int *)(iVar11 + 0x254) + 1;
            *(int *)(iVar11 + 0x254) = iVar6;
            if ((iVar6 == *(int *)(iVar11 + 0x250)) &&
               (cVar1 = Expat_StringPool_Grow(iVar11 + 0x248), cVar1 == '\0')) {
              return 1;
            }
            **(undefined1 **)(iVar11 + 0x254) = 0;
            iVar6 = *(int *)(iVar11 + 0x254) + 1;
            *(int *)(iVar11 + 0x254) = iVar6;
            *(undefined4 *)(iVar11 + 0x148) = *(undefined4 *)(iVar11 + 600);
            *(int *)(iVar11 + 600) = iVar6;
          }
          *local_8 = param_3;
          bVar13 = iVar3 == 0x26;
          goto LAB_007ea049;
        }
      }
      goto switchD_007e993b_default;
    case 0x27:
      goto switchD_007e993b_caseD_27;
    case 0x28:
      if (*(int *)(iVar11 + 0x80) == 0) goto switchD_007e993b_default;
      iVar3 = Expat_AddPrefixedNameOrNull(iVar11,param_2,param_3,param_6);
      *(int *)(iVar11 + 0x154) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(iVar11 + 0x214) = 0;
      *(undefined4 *)(iVar11 + 0x210) = 0;
      *(undefined1 *)(iVar11 + 0x200) = 1;
      break;
    case 0x29:
    case 0x2a:
      if (*(char *)(iVar11 + 0x200) != '\0') {
        if (*(int *)(iVar11 + 0x80) != 0) {
          piVar9 = (int *)(**(code **)(iVar11 + 0xc))(0x14);
          if (piVar9 == (int *)0x0) {
            return 1;
          }
          piVar9[1] = 0;
          piVar9[2] = 0;
          piVar9[3] = 0;
          piVar9[4] = 0;
          *piVar9 = (iVar3 == 0x29) + 1;
          *local_8 = param_3;
          (**(code **)(iVar11 + 0x80))
                    (*(undefined4 *)(iVar11 + 4),**(undefined4 **)(iVar11 + 0x154),piVar9);
          param_1._3_1_ = false;
        }
        *(undefined1 *)(iVar11 + 0x200) = 0;
        goto LAB_007e9b20;
      }
      goto switchD_007e993b_default;
    case 0x2b:
      if (*(char *)(iVar11 + 0x200) != '\0') {
        *(undefined4 *)
         (*(int *)(*(int *)(iVar11 + 0x218) + -4 + *(int *)(iVar11 + 0x214) * 4) * 0x1c +
         *(int *)(iVar11 + 0x204)) = 3;
        iVar3 = *(int *)(iVar11 + 0x80);
        goto joined_r0x007e9d5a;
      }
      goto switchD_007e993b_default;
    case 0x2c:
      uVar8 = *(uint *)(iVar11 + 0x27c);
      if (uVar8 <= *(uint *)(iVar11 + 0x104)) {
        if (uVar8 == 0) {
          *(undefined4 *)(iVar11 + 0x27c) = 0x20;
          iVar3 = (**(code **)(iVar11 + 0xc))(0x20);
          *(int *)(iVar11 + 0x278) = iVar3;
          if (iVar3 == 0) {
            return 1;
          }
        }
        else {
          *(uint *)(iVar11 + 0x27c) = uVar8 * 2;
          iVar3 = (**(code **)(iVar11 + 0x10))(*(undefined4 *)(iVar11 + 0x278),uVar8 * 2);
          if (iVar3 == 0) {
            return 1;
          }
          *(int *)(iVar11 + 0x278) = iVar3;
          if (*(int *)(iVar11 + 0x218) != 0) {
            iVar3 = (**(code **)(iVar11 + 0x10))
                              (*(int *)(iVar11 + 0x218),*(int *)(iVar11 + 0x27c) << 2);
            if (iVar3 == 0) {
              return 1;
            }
            *(int *)(iVar11 + 0x218) = iVar3;
          }
        }
      }
      *(undefined1 *)(*(int *)(iVar11 + 0x278) + *(int *)(iVar11 + 0x104)) = 0;
      if (*(char *)(iVar11 + 0x200) != '\0') {
        iVar3 = Expat_DoProlog_NextScaffoldPart(iVar11);
        if (iVar3 < 0) {
          return 1;
        }
        *(int *)(*(int *)(iVar11 + 0x218) + *(int *)(iVar11 + 0x214) * 4) = iVar3;
        *(int *)(iVar11 + 0x214) = *(int *)(iVar11 + 0x214) + 1;
        *(undefined4 *)(iVar3 * 0x1c + *(int *)(iVar11 + 0x204)) = 6;
        iVar3 = *(int *)(iVar11 + 0x80);
        goto joined_r0x007e9d5a;
      }
      goto switchD_007e993b_default;
    case 0x2d:
      uVar10 = 0;
      goto LAB_007eabe8;
    case 0x2e:
      uVar10 = 2;
      goto LAB_007eabe8;
    case 0x2f:
      uVar10 = 1;
      goto LAB_007eabe8;
    case 0x30:
      uVar10 = 3;
LAB_007eabe8:
      if (*(char *)(iVar11 + 0x200) != '\0') {
        param_1._3_1_ = *(int *)(iVar11 + 0x80) == 0;
        iVar3 = *(int *)(iVar11 + 0x214) + -1;
        *(int *)(iVar11 + 0x214) = iVar3;
        *(undefined4 *)
         (*(int *)(*(int *)(iVar11 + 0x218) + iVar3 * 4) * 0x1c + 4 + *(int *)(iVar11 + 0x204)) =
             uVar10;
        if (*(int *)(iVar11 + 0x214) == 0) {
          if (!param_1._3_1_) {
            iVar3 = Expat_build_model(iVar11);
            if (iVar3 == 0) {
              return 1;
            }
            *local_8 = param_3;
            (**(code **)(iVar11 + 0x80))
                      (*(undefined4 *)(iVar11 + 4),**(undefined4 **)(iVar11 + 0x154),iVar3);
          }
          *(undefined1 *)(iVar11 + 0x200) = 0;
          *(undefined4 *)(iVar11 + 0x208) = 0;
        }
        goto LAB_007e9b20;
      }
      goto switchD_007e993b_default;
    case 0x31:
      cVar1 = *(char *)(*(int *)(iVar11 + 0x278) + *(int *)(iVar11 + 0x104));
      if (cVar1 == ',') {
        return 2;
      }
      if (((*(char *)(iVar11 + 0x200) != '\0') && (cVar1 == '\0')) &&
         ((piVar9 = (int *)(*(int *)(*(int *)(iVar11 + 0x218) + -4 + *(int *)(iVar11 + 0x214) * 4) *
                            0x1c + *(int *)(iVar11 + 0x204)), *piVar9 != 3 &&
          (*piVar9 = 5, *(int *)(iVar11 + 0x80) != 0)))) {
        param_1._3_1_ = false;
      }
      *(undefined1 *)(*(int *)(iVar11 + 0x278) + *(int *)(iVar11 + 0x104)) = 0x7c;
LAB_007e9b20:
      if (param_1._3_1_) goto switchD_007e993b_default;
      break;
    case 0x32:
      pcVar5 = (char *)(*(int *)(iVar11 + 0x278) + *(int *)(iVar11 + 0x104));
      if (*pcVar5 == '|') {
        return 2;
      }
      *pcVar5 = ',';
      if (*(char *)(iVar11 + 0x200) != '\0') {
        iVar3 = *(int *)(iVar11 + 0x80);
        goto joined_r0x007e9d5a;
      }
      goto switchD_007e993b_default;
    case 0x33:
      iVar3 = 0;
      goto LAB_007eab34;
    case 0x34:
      iVar3 = 2;
      goto LAB_007eab34;
    case 0x35:
      iVar3 = 1;
      goto LAB_007eab34;
    case 0x36:
      iVar3 = 3;
LAB_007eab34:
      if (*(char *)(iVar11 + 0x200) == '\0') goto switchD_007e993b_default;
      iVar6 = param_6;
      if (iVar3 != 0) {
        iVar6 = param_6 - param_2[0x11];
      }
      iVar7 = Expat_DoProlog_NextScaffoldPart(iVar11);
      if (iVar7 < 0) {
        return 1;
      }
      iVar7 = iVar7 * 0x1c;
      *(undefined4 *)(iVar7 + *(int *)(iVar11 + 0x204)) = 4;
      *(int *)(*(int *)(iVar11 + 0x204) + 4 + iVar7) = iVar3;
      piVar9 = (int *)Expat_AddPrefixedNameOrNull(iVar11,param_2,param_3,iVar6);
      if (piVar9 == (int *)0x0) {
        return 1;
      }
      iVar3 = *piVar9;
      *(int *)(*(int *)(iVar11 + 0x204) + 8 + iVar7) = iVar3;
      iVar6 = 0;
      do {
        pcVar5 = (char *)(iVar6 + iVar3);
        iVar6 = iVar6 + 1;
      } while (*pcVar5 != '\0');
      *(int *)(iVar11 + 0x208) = *(int *)(iVar11 + 0x208) + iVar6;
switchD_007e993b_caseD_27:
      iVar3 = *(int *)(iVar11 + 0x80);
      goto joined_r0x007e9d5a;
    case 0x37:
      iVar3 = Expat_ReportPi_TwoPoolStrings_Cb40(iVar11,param_2,param_3,param_6);
      goto joined_r0x007eacb2;
    case 0x38:
      iVar3 = Expat_ReportComment_Skip4and3_Cb44(iVar11,param_2,param_3,param_6);
joined_r0x007eacb2:
      if (iVar3 == 0) {
        return 1;
      }
      break;
    case 0x39:
      uVar8 = Expat_processXmlDecl(iVar11,1,param_3,param_6);
      if (uVar8 != 0) {
        return uVar8;
      }
      param_2 = *(undefined4 **)(iVar11 + 0x90);
      break;
    case 0x3a:
      if (*(int *)(iVar11 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar11,param_2,param_3,param_6);
      }
      uVar8 = Expat_ScanRoleReportDefault(iVar11,param_2,&param_6,param_4,param_7);
      if (param_6 == 0) {
        *(code **)(iVar11 + 0x118) = Expat_ScanRoleThenPrologProcessor;
        return uVar8;
      }
      break;
    case 0x3b:
    case 0x3c:
      if ((*(int *)(iVar11 + 0x110) != 0) && (iVar3 == 0x3b)) {
        return 10;
      }
      *(undefined1 *)(iVar11 + 0x1e1) = 1;
      if (*(int *)(iVar11 + 0x28c) == 0) {
        *(undefined1 *)(iVar11 + 0x1e0) = *(undefined1 *)(iVar11 + 0x1e2);
LAB_007ea89f:
        if (((*(char *)(iVar11 + 0x1e2) == '\0') && (*(code **)(iVar11 + 0x6c) != (code *)0x0)) &&
           (iVar3 = (**(code **)(iVar11 + 0x6c))(*(undefined4 *)(iVar11 + 4)), iVar3 == 0)) {
          return 0x16;
        }
        goto LAB_007e9b20;
      }
      iVar6 = Expat_StringPool_StoreCString(iVar11 + 0x1b0,param_2,param_2[0x11] + param_3,param_6 - param_2[0x11]);
      if (iVar6 == 0) {
        return 1;
      }
      iVar7 = Expat_HashTableLookup(iVar11 + 0x1e4,iVar6,0);
      *(undefined4 *)(iVar11 + 0x1bc) = *(undefined4 *)(iVar11 + 0x1c0);
      if (*(int *)(iVar11 + 0x110) == 0) {
LAB_007ea984:
        if (iVar7 == 0) {
          *(undefined1 *)(iVar11 + 0x1e0) = *(undefined1 *)(iVar11 + 0x1e2);
          if ((iVar3 != 0x3c) || (*(code **)(iVar11 + 0x78) == (code *)0x0))
          goto switchD_007e993b_default;
          (**(code **)(iVar11 + 0x78))(*(undefined4 *)(iVar11 + 4),iVar6,1);
          break;
        }
      }
      else {
        if (*(char *)(iVar11 + 0x1e2) == '\0') {
          bVar13 = *(char *)(iVar11 + 0x1e1) == '\0';
        }
        else {
          bVar13 = *(int *)(iVar11 + 300) == 0;
        }
        if (!bVar13) goto LAB_007ea984;
        if (iVar7 == 0) {
          return 0xb;
        }
        if (*(char *)(iVar7 + 0x1e) == '\0') {
          return 0x18;
        }
      }
      if (*(char *)(iVar7 + 0x1c) != '\0') {
        return 0xc;
      }
      if (*(int *)(iVar7 + 4) == 0) {
        if (*(int *)(iVar11 + 0x70) == 0) {
          *(undefined1 *)(iVar11 + 0x1e0) = *(undefined1 *)(iVar11 + 0x1e2);
          goto switchD_007e993b_default;
        }
        *(undefined1 *)(iVar11 + 0x1e3) = 0;
        *(undefined1 *)(iVar7 + 0x1c) = 1;
        iVar3 = (**(code **)(iVar11 + 0x70))
                          (*(undefined4 *)(iVar11 + 0x74),0,*(undefined4 *)(iVar7 + 0x10),
                           *(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x14));
        *(undefined1 *)(iVar7 + 0x1c) = 0;
        if (iVar3 == 0) {
          return 0x15;
        }
        param_1._3_1_ = false;
        if (*(char *)(iVar11 + 0x1e3) != '\0') goto LAB_007ea89f;
        *(undefined1 *)(iVar11 + 0x1e0) = *(undefined1 *)(iVar11 + 0x1e2);
      }
      else {
        uVar8 = Expat_DoPrologWithEntityFlag(iVar11,iVar7);
        if (uVar8 != 0) {
          return uVar8;
        }
      }
      break;
    case -1:
      if (param_5 != 0xc) {
        return (uint)(param_5 == 0x1c) * 8 + 2;
      }
      return 0x11;
    }
    param_3 = param_6;
    param_5 = (*(code *)*param_2)(param_2,param_6,param_4,&param_6);
  } while( true );
}

