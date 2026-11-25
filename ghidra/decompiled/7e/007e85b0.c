
int Expat_storeAtts(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  char *pcVar23;
  uint local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_1;
  iVar20 = 0;
  local_10 = 0;
  local_14 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_4 != (int *)0x0) {
    local_10 = Expat_HashTableLookup(param_1 + 0x174,*param_4,0);
    if (local_10 == 0) {
      iVar5 = Expat_StringPool_CopyString(param_1 + 0x1b0,*param_4);
      *param_4 = iVar5;
      if (iVar5 == 0) {
        return 1;
      }
      local_10 = Expat_HashTableLookup(param_1 + 0x174,iVar5,0x18);
      if (local_10 == 0) {
        return 1;
      }
      if ((*(char *)(param_1 + 0xec) != '\0') &&
         (iVar5 = Expat_HashPrefixBeforeColon(param_1,local_10), iVar5 == 0)) {
        return 1;
      }
    }
    local_14 = *(int *)(local_10 + 0xc);
  }
  iVar6 = (**(code **)(param_2 + 0x28))
                    (param_2,param_3,*(undefined4 *)(param_1 + 0x230),
                     *(undefined4 *)(param_1 + 0x23c));
  iVar5 = *(int *)(param_1 + 0x230);
  if (iVar5 < local_14 + iVar6) {
    iVar7 = local_14 + iVar6 + 0x10;
    *(int *)(param_1 + 0x230) = iVar7;
    iVar7 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x23c),iVar7 * 0x10);
    if (iVar7 == 0) {
      return 1;
    }
    *(int *)(param_1 + 0x23c) = iVar7;
    if (iVar5 < iVar6) {
      (**(code **)(param_2 + 0x28))(param_2,param_3,iVar6,iVar7);
    }
  }
  iVar5 = *(int *)(param_1 + 0x23c);
  param_1 = 0;
  if (0 < iVar6) {
    local_8 = 0;
    iVar7 = local_8;
    do {
      local_8 = iVar7;
      iVar7 = *(int *)(local_8 + *(int *)(iVar3 + 0x23c));
      iVar8 = (**(code **)(param_2 + 0x20))
                        (param_2,*(undefined4 *)(local_8 + *(int *)(iVar3 + 0x23c)));
      piVar9 = (int *)Expat_StoreNsNameOrXmlns(iVar3,param_2,iVar7,iVar8 + iVar7);
      if (piVar9 == (int *)0x0) {
        return 1;
      }
      if (*(char *)(*piVar9 + -1) != '\0') {
        if (param_2 == *(int *)(iVar3 + 0x90)) {
          *(undefined4 *)(iVar3 + 0x120) = *(undefined4 *)(param_1 * 0x10 + *(int *)(iVar3 + 0x23c))
          ;
        }
        return 8;
      }
      *(undefined1 *)(*piVar9 + -1) = 1;
      *(int *)(iVar5 + iVar20 * 4) = *piVar9;
      iVar7 = local_8 + *(int *)(iVar3 + 0x23c);
      iVar8 = iVar20 + 1;
      if (*(char *)(iVar7 + 0xc) == '\0') {
        uVar1 = 1;
        if (((char)piVar9[2] != '\0') && (iVar14 = 0, 0 < local_14)) {
          piVar10 = *(int **)(local_10 + 0x14);
          do {
            if (piVar9 == (int *)*piVar10) {
              uVar1 = *(undefined1 *)(*(int *)(local_10 + 0x14) + 4 + iVar14 * 0xc);
              break;
            }
            piVar10 = piVar10 + 3;
            iVar14 = iVar14 + 1;
          } while (iVar14 < local_14);
        }
        iVar7 = Expat_appendAttributeValue_NulTrim(iVar3,param_2,uVar1,*(undefined4 *)(iVar7 + 4),
                             *(undefined4 *)(iVar7 + 8),iVar3 + 0x248);
        if (iVar7 != 0) {
          return iVar7;
        }
        if (param_4 == (int *)0x0) {
          *(undefined4 *)(iVar3 + 0x254) = *(undefined4 *)(iVar3 + 600);
        }
        else {
          *(undefined4 *)(iVar5 + iVar8 * 4) = *(undefined4 *)(iVar3 + 600);
          *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(iVar3 + 0x254);
        }
      }
      else if (param_4 != (int *)0x0) {
        iVar7 = Expat_StringPool_StoreCString(iVar3 + 0x248,param_2,*(undefined4 *)(iVar7 + 4),
                             *(undefined4 *)(iVar7 + 8));
        *(int *)(iVar5 + iVar8 * 4) = iVar7;
        if (iVar7 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(iVar3 + 0x254);
      }
      if ((piVar9[1] == 0) || (param_4 == (int *)0x0)) {
        iVar20 = iVar20 + 2;
      }
      else if (*(char *)((int)piVar9 + 9) == '\0') {
        iVar20 = iVar20 + 2;
        local_c = local_c + 1;
        *(undefined1 *)(*piVar9 + -1) = 2;
      }
      else {
        iVar7 = CopyStringIntoLinkedNodeOrFail(iVar3,piVar9[1],piVar9,*(undefined4 *)(iVar5 + iVar8 * 4),param_5);
        if (iVar7 == 0) {
          return 1;
        }
      }
      param_1 = param_1 + 1;
      iVar7 = local_8 + 0x10;
      local_8 = iVar20;
    } while (param_1 < iVar6);
  }
  if (param_4 != (int *)0x0) {
    *(int *)(iVar3 + 0x234) = local_8;
    if ((*(int **)(local_10 + 8) == (int *)0x0) ||
       (iVar20 = **(int **)(local_10 + 8), *(char *)(iVar20 + -1) == '\0')) {
      *(undefined4 *)(iVar3 + 0x238) = 0xffffffff;
    }
    else {
      iVar6 = 0;
      if (0 < local_8) {
        do {
          if (*(int *)(iVar5 + iVar6 * 4) == iVar20) {
            *(int *)(iVar3 + 0x238) = iVar6;
            break;
          }
          iVar6 = iVar6 + 2;
        } while (iVar6 < local_8);
      }
    }
    param_1 = 0;
    if (0 < local_14) {
      param_2 = 0;
      do {
        piVar10 = (int *)(*(int *)(local_10 + 0x14) + param_2);
        piVar9 = (int *)*piVar10;
        iVar20 = *piVar9;
        if ((*(char *)(iVar20 + -1) == '\0') && (piVar10[2] != 0)) {
          if (piVar9[1] == 0) {
            *(undefined1 *)(iVar20 + -1) = 1;
          }
          else {
            if (*(char *)((int)piVar9 + 9) != '\0') {
              iVar20 = CopyStringIntoLinkedNodeOrFail(iVar3,piVar9[1],piVar9,piVar10[2],param_5);
              if (iVar20 == 0) {
                return 1;
              }
              goto LAB_007e8974;
            }
            *(undefined1 *)(iVar20 + -1) = 2;
            local_c = local_c + 1;
          }
          *(undefined4 *)(iVar5 + local_8 * 4) = *(undefined4 *)*piVar10;
          *(int *)(iVar5 + (local_8 + 1) * 4) = piVar10[2];
          local_8 = local_8 + 2;
        }
LAB_007e8974:
        param_1 = param_1 + 1;
        param_2 = param_2 + 0xc;
      } while (param_1 < local_14);
    }
    *(undefined4 *)(iVar5 + local_8 * 4) = 0;
  }
  param_1 = 0;
  iVar20 = 0;
  if (local_c == 0) {
joined_r0x007e8b6d:
    for (; iVar20 < local_8; iVar20 = iVar20 + 2) {
      *(undefined1 *)(*(int *)(iVar5 + iVar20 * 4) + -1) = 0;
    }
  }
  else if (0 < local_8) {
    do {
      iVar20 = *(int *)(iVar5 + param_1 * 4);
      cVar4 = *(char *)(iVar20 + -1);
      *(undefined1 *)(iVar20 + -1) = 0;
      if (cVar4 == '\x02') {
        iVar20 = Expat_HashTableLookup(iVar3 + 0x188,*(undefined4 *)(iVar5 + param_1 * 4),0);
        puVar15 = *(undefined4 **)(*(int *)(iVar20 + 4) + 4);
        if (puVar15 != (undefined4 *)0x0) {
          pcVar11 = *(char **)(iVar5 + param_1 * 4);
          local_1c = 0;
          if (0 < (int)puVar15[5]) {
            do {
              if ((*(int *)(iVar3 + 0x254) == *(int *)(iVar3 + 0x250)) &&
                 (cVar4 = Expat_StringPool_Grow(iVar3 + 0x248), cVar4 == '\0')) {
                return 1;
              }
              **(undefined1 **)(iVar3 + 0x254) = *(undefined1 *)(local_1c + puVar15[4]);
              *(int *)(iVar3 + 0x254) = *(int *)(iVar3 + 0x254) + 1;
              local_1c = local_1c + 1;
            } while ((int)local_1c < (int)puVar15[5]);
          }
          do {
            cVar4 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar4 != ':');
          do {
            if ((*(int *)(iVar3 + 0x254) == *(int *)(iVar3 + 0x250)) &&
               (cVar4 = Expat_StringPool_Grow(iVar3 + 0x248), cVar4 == '\0')) {
              return 1;
            }
            **(char **)(iVar3 + 0x254) = *pcVar11;
            puVar2 = *(undefined1 **)(iVar3 + 0x254);
            *(undefined1 **)(iVar3 + 0x254) = puVar2 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar4 != '\0');
          if (*(char *)(iVar3 + 0xed) != '\0') {
            *puVar2 = *(undefined1 *)(iVar3 + 0x280);
            pcVar11 = *(char **)*puVar15;
            do {
              if ((*(int *)(iVar3 + 0x254) == *(int *)(iVar3 + 0x250)) &&
                 (cVar4 = Expat_StringPool_Grow(iVar3 + 0x248), cVar4 == '\0')) {
                return 1;
              }
              **(char **)(iVar3 + 0x254) = *pcVar11;
              *(int *)(iVar3 + 0x254) = *(int *)(iVar3 + 0x254) + 1;
              cVar4 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar4 != '\0');
          }
          *(undefined4 *)(iVar5 + param_1 * 4) = *(undefined4 *)(iVar3 + 600);
          *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(iVar3 + 0x254);
        }
        local_c = local_c + -1;
        iVar20 = param_1;
        if (local_c == 0) goto joined_r0x007e8b6d;
      }
      param_1 = param_1 + 2;
    } while (param_1 < local_8);
  }
  if (param_4 != (int *)0x0) {
    for (iVar20 = *param_5; iVar20 != 0; iVar20 = *(int *)(iVar20 + 4)) {
      *(undefined1 *)(**(int **)(iVar20 + 0xc) + -1) = 0;
    }
    if (*(int *)(local_10 + 4) == 0) {
      puVar15 = *(undefined4 **)(iVar3 + 0x1fc);
      if (puVar15 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar11 = (char *)*param_4;
    }
    else {
      puVar15 = *(undefined4 **)(*(int *)(local_10 + 4) + 4);
      if (puVar15 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar11 = (char *)*param_4;
      do {
        cVar4 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar4 != ':');
    }
    uVar21 = 0;
    local_1c = 0;
    if (((*(char *)(iVar3 + 0xec) != '\0') && (*(char *)(iVar3 + 0xed) != '\0')) &&
       (*(int *)*puVar15 != 0)) {
      do {
        pcVar23 = (char *)(*(int *)*puVar15 + uVar21);
        uVar21 = uVar21 + 1;
        local_1c = uVar21;
      } while (*pcVar23 != '\0');
    }
    param_4[1] = (int)pcVar11;
    param_4[4] = puVar15[5];
    param_4[2] = *(int *)*puVar15;
    param_4[5] = local_1c;
    uVar21 = 0;
    do {
      uVar18 = uVar21;
      uVar21 = uVar18 + 1;
    } while (pcVar11[uVar18] != '\0');
    iVar20 = puVar15[5] + local_1c + uVar21;
    if ((int)puVar15[6] < iVar20) {
      iVar20 = iVar20 + 0x18;
      puVar12 = (undefined4 *)(**(code **)(iVar3 + 0xc))(iVar20);
      if (puVar12 == (undefined4 *)0x0) {
        return 1;
      }
      uVar17 = puVar15[5];
      puVar15[6] = iVar20;
      puVar19 = (undefined4 *)puVar15[4];
      puVar22 = puVar12;
      for (uVar16 = uVar17 >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar22 = *puVar19;
        puVar19 = puVar19 + 1;
        puVar22 = puVar22 + 1;
      }
      for (uVar17 = uVar17 & 3; uVar17 != 0; uVar17 = uVar17 - 1) {
        *(undefined1 *)puVar22 = *(undefined1 *)puVar19;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
        puVar22 = (undefined4 *)((int)puVar22 + 1);
      }
      for (puVar19 = *(undefined4 **)(iVar3 + 0x220); puVar19 != (undefined4 *)0x0;
          puVar19 = (undefined4 *)*puVar19) {
        if (puVar19[3] == puVar15[4]) {
          puVar19[3] = puVar12;
        }
      }
      (**(code **)(iVar3 + 0x14))(puVar15[4]);
      puVar15[4] = puVar12;
    }
    pcVar13 = (char *)(puVar15[5] + puVar15[4]);
    pcVar23 = pcVar13;
    for (uVar17 = uVar21 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar23 = pcVar23 + 4;
    }
    for (uVar17 = uVar21 & 3; uVar17 != 0; uVar17 = uVar17 - 1) {
      *pcVar23 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar23 = pcVar23 + 1;
    }
    if (local_1c != 0) {
      if (*(char *)(iVar3 + 0x280) != '\0') {
        pcVar13[uVar18] = *(char *)(iVar3 + 0x280);
      }
      pcVar11 = *(char **)*puVar15;
      pcVar23 = pcVar13 + uVar21;
      for (uVar18 = local_1c >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
        *(undefined4 *)pcVar23 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar23 = pcVar23 + 4;
      }
      for (local_1c = local_1c & 3; local_1c != 0; local_1c = local_1c - 1) {
        *pcVar23 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar23 = pcVar23 + 1;
      }
    }
    *param_4 = puVar15[4];
  }
  return 0;
}

