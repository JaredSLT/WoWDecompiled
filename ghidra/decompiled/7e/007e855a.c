
/* WARNING: Instruction at (ram,0x007e8615) overlaps instruction at (ram,0x007e8614)
    */

int __fastcall
Expat_StoreAttributeValues(char param_1,int param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined1 *in_EAX;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 *unaff_EBX;
  undefined1 **unaff_EBP;
  undefined1 **ppuVar15;
  int unaff_ESI;
  undefined4 *puVar16;
  int *unaff_EDI;
  int *piVar17;
  int *piVar18;
  undefined2 in_SS;
  undefined1 *puStack_4;
  
  *unaff_EDI = (int)in_EAX;
  piVar7 = unaff_EDI + 2;
  piVar18 = (int *)(unaff_ESI + 4);
  out((short)param_2,(char)in_EAX);
  if (*piVar18 < 0x69) {
    puStack_4 = (undefined1 *)CONCAT22(puStack_4._2_2_,in_SS);
    param_3 = unaff_EBX;
code_r0x007e85f1:
    piVar18 = *(int **)((int)unaff_EBP + 0x14);
    in_EAX = param_3 + 0x1b0;
    puVar6 = param_3;
    ppuVar15 = unaff_EBP;
    piVar17 = piVar7;
LAB_007e85fd:
    param_3 = puVar6;
    puStack_4 = in_EAX;
    puStack_4 = (undefined1 *)Expat_StringPool_CopyString();
    *piVar18 = (int)puStack_4;
    if (puStack_4 == (undefined1 *)0x0) {
      return 1;
    }
    iVar4 = Expat_HashTableLookup(param_3 + 0x174);
    *(int *)((int)ppuVar15 + -0xc) = iVar4;
    if (iVar4 == 0) {
      return 1;
    }
    if ((param_3[0xec] != '\0') && (puStack_4 = param_3, iVar5 = Expat_HashPrefixBeforeColon(), iVar5 == 0)) {
      return 1;
    }
  }
  else {
    pcVar9 = (char *)(param_2 + 0x42007e7c);
    cVar3 = *pcVar9;
    *pcVar9 = *pcVar9 + param_1;
    puVar6 = unaff_EBX;
    ppuVar15 = unaff_EBP;
    piVar17 = piVar7;
    if (*pcVar9 == '\0' || SCARRY1(cVar3,param_1) != *pcVar9 < '\0') goto LAB_007e85fd;
    cVar3 = (char)((uint)in_EAX >> 8);
    unaff_EBX[0x7e] = unaff_EBX[0x7e] + cVar3;
    puStack_4 = (undefined1 *)((int)unaff_EBP + 1);
    if ((POPCOUNT((uint)puStack_4 & 0xff) & 1U) == 0) {
      iVar4 = in(0x5d);
      return iVar4;
    }
    *(char *)piVar7 = (char)*piVar7 + cVar3;
    *(int *)(param_2 + -0x6f6fff82) = *(int *)(param_2 + -0x6f6fff82) + 1;
    unaff_EBP = &puStack_4;
    ppuVar15 = &puStack_4;
    piVar17 = (int *)0x0;
    if (param_6 == (undefined4 *)0x0) goto LAB_007e8669;
    iVar4 = Expat_HashTableLookup(param_3 + 0x174,*param_6,0,piVar7,piVar18);
    ppuVar15 = &puStack_4;
    piVar7 = piVar17;
    if (iVar4 == 0) goto code_r0x007e85f1;
  }
  *(undefined4 *)((int)ppuVar15 + -0x10) = *(undefined4 *)(iVar4 + 0xc);
LAB_007e8669:
  puStack_4 = *(undefined1 **)(param_3 + 0x230);
  puVar6 = (undefined1 *)
           (**(code **)(*(int *)((int)ppuVar15 + 0xc) + 0x28))
                     (*(int *)((int)ppuVar15 + 0xc),*(undefined4 *)((int)ppuVar15 + 0x10));
  iVar4 = *(int *)(param_3 + 0x230);
  *(undefined1 **)((int)ppuVar15 + -0x18) = puVar6;
  *(int *)((int)ppuVar15 + 8) = iVar4;
  if (iVar4 < (int)(puVar6 + *(int *)((int)ppuVar15 + -0x10))) {
    puStack_4 = *(undefined1 **)(param_3 + 0x23c);
    *(undefined1 **)(param_3 + 0x230) = puVar6 + *(int *)((int)ppuVar15 + -0x10) + 0x10;
    iVar4 = (**(code **)(param_3 + 0x10))();
    if (iVar4 == 0) {
      return 1;
    }
    iVar5 = *(int *)((int)ppuVar15 + 8);
    *(int *)(param_3 + 0x23c) = iVar4;
    if (iVar5 < (int)puVar6) {
      puStack_4 = puVar6;
      (**(code **)(*(int *)((int)ppuVar15 + 0xc) + 0x28))
                (*(int *)((int)ppuVar15 + 0xc),*(undefined4 *)((int)ppuVar15 + 0x10));
    }
  }
  iVar4 = *(int *)(param_3 + 0x23c);
  *(int *)((int)ppuVar15 + 0x10) = iVar4;
  *(undefined4 *)((int)ppuVar15 + 8) = 0;
  if (0 < *(int *)((int)ppuVar15 + -0x18)) {
    *(undefined4 *)((int)ppuVar15 + -4) = 0;
    do {
      iVar4 = *(int *)(*(int *)((int)ppuVar15 + -4) + *(int *)(param_3 + 0x23c));
      puStack_4 = *(undefined1 **)((int)ppuVar15 + 0xc);
      iVar5 = (**(code **)(puStack_4 + 0x20))();
      piVar7 = (int *)Expat_StoreNsNameOrXmlns(param_3,*(undefined4 *)((int)ppuVar15 + 0xc),iVar4,iVar5 + iVar4)
      ;
      piVar18 = piVar17;
      if (piVar7 == (int *)0x0) goto LAB_007e89b3;
      if (*(char *)(*piVar7 + -1) != '\0') {
        iVar4 = *(int *)(param_3 + 0x90);
        *(int **)((int)ppuVar15 + -4) = piVar17;
        if (*(int *)((int)ppuVar15 + 0xc) == iVar4) {
          *(undefined4 *)(param_3 + 0x120) =
               *(undefined4 *)(*(int *)((int)ppuVar15 + 8) * 0x10 + *(int *)(param_3 + 0x23c));
        }
        return 8;
      }
      *(undefined1 *)(*piVar7 + -1) = 1;
      *(int *)(*(int *)((int)ppuVar15 + 0x10) + (int)piVar17 * 4) = *piVar7;
      iVar4 = *(int *)((int)ppuVar15 + -4) + *(int *)(param_3 + 0x23c);
      piVar18 = (int *)((int)piVar17 + 1);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        iVar5 = piVar7[2];
        *(undefined1 *)((int)ppuVar15 + -0x14) = 1;
        if (((char)iVar5 != '\0') && (iVar5 = 0, 0 < *(int *)((int)ppuVar15 + -0x10))) {
          piVar14 = *(int **)(*(int *)((int)ppuVar15 + -0xc) + 0x14);
          while (piVar7 != (int *)*piVar14) {
            *(int **)((int)ppuVar15 + -0x1c) = piVar14 + 3;
            iVar5 = iVar5 + 1;
            if (*(int *)((int)ppuVar15 + -0x10) <= iVar5) goto LAB_007e87a8;
            piVar14 = *(int **)((int)ppuVar15 + -0x1c);
          }
          *(undefined1 *)((int)ppuVar15 + -0x14) =
               *(undefined1 *)(*(int *)(*(int *)((int)ppuVar15 + -0xc) + 0x14) + 4 + iVar5 * 0xc);
        }
LAB_007e87a8:
        puStack_4 = *(undefined1 **)(iVar4 + 8);
        iVar4 = Expat_appendAttributeValue_NulTrim(param_3,*(undefined4 *)((int)ppuVar15 + 0xc),
                             *(undefined4 *)((int)ppuVar15 + -0x14),*(undefined4 *)(iVar4 + 4));
        if (iVar4 != 0) {
          *(int **)((int)ppuVar15 + -4) = piVar18;
          return iVar4;
        }
        if (*(int *)((int)ppuVar15 + 0x14) == 0) {
          *(undefined4 *)(param_3 + 0x254) = *(undefined4 *)(param_3 + 600);
        }
        else {
          *(undefined4 *)(*(int *)((int)ppuVar15 + 0x10) + (int)piVar18 * 4) =
               *(undefined4 *)(param_3 + 600);
          *(undefined4 *)(param_3 + 600) = *(undefined4 *)(param_3 + 0x254);
        }
      }
      else if (*(int *)((int)ppuVar15 + 0x14) != 0) {
        puStack_4 = *(undefined1 **)(iVar4 + 4);
        iVar4 = Expat_StringPool_StoreCString(param_3 + 0x248,*(undefined4 *)((int)ppuVar15 + 0xc));
        *(int *)(*(int *)((int)ppuVar15 + 0x10) + (int)piVar18 * 4) = iVar4;
        if (iVar4 == 0) goto LAB_007e89b3;
        *(undefined4 *)(param_3 + 600) = *(undefined4 *)(param_3 + 0x254);
      }
      if ((piVar7[1] == 0) || (*(int *)((int)ppuVar15 + 0x14) == 0)) {
        piVar17 = (int *)((int)piVar17 + 2);
      }
      else if (*(char *)((int)piVar7 + 9) == '\0') {
        iVar4 = *piVar7;
        piVar17 = (int *)((int)piVar17 + 2);
        *(int *)((int)ppuVar15 + -8) = *(int *)((int)ppuVar15 + -8) + 1;
        *(undefined1 *)(iVar4 + -1) = 2;
      }
      else {
        puStack_4 = *(undefined1 **)(*(int *)((int)ppuVar15 + 0x10) + (int)piVar18 * 4);
        iVar4 = CopyStringIntoLinkedNodeOrFail(param_3,piVar7[1],piVar7);
        if (iVar4 == 0) goto LAB_007e89b3;
      }
      iVar4 = *(int *)((int)ppuVar15 + 8);
      *(int *)((int)ppuVar15 + 8) = iVar4 + 1;
      *(int *)((int)ppuVar15 + -4) = *(int *)((int)ppuVar15 + -4) + 0x10;
    } while (iVar4 + 1 < *(int *)((int)ppuVar15 + -0x18));
    iVar4 = *(int *)((int)ppuVar15 + 0x10);
    *(int **)((int)ppuVar15 + -4) = piVar17;
  }
  if (*(int *)((int)ppuVar15 + 0x14) != 0) {
    iVar5 = *(int *)((int)ppuVar15 + -0xc);
    *(int **)(param_3 + 0x234) = piVar17;
    if ((*(int **)(iVar5 + 8) == (int *)0x0) ||
       (iVar5 = **(int **)(iVar5 + 8), *(char *)(iVar5 + -1) == '\0')) {
      *(undefined4 *)(param_3 + 0x238) = 0xffffffff;
    }
    else {
      iVar8 = 0;
      if (0 < (int)piVar17) {
        do {
          if (*(int *)(iVar4 + iVar8 * 4) == iVar5) {
            *(int *)(param_3 + 0x238) = iVar8;
            break;
          }
          iVar8 = iVar8 + 2;
        } while (iVar8 < (int)piVar17);
      }
    }
    *(undefined4 *)((int)ppuVar15 + 8) = 0;
    if (0 < *(int *)((int)ppuVar15 + -0x10)) {
      *(undefined4 *)((int)ppuVar15 + 0xc) = 0;
      do {
        piVar7 = (int *)(*(int *)(*(int *)((int)ppuVar15 + -0xc) + 0x14) +
                        *(int *)((int)ppuVar15 + 0xc));
        piVar18 = (int *)*piVar7;
        iVar5 = *piVar18;
        if (*(char *)(iVar5 + -1) == '\0') {
          iVar4 = piVar7[2];
          *(int *)((int)ppuVar15 + -0x1c) = iVar4;
          if (iVar4 == 0) {
LAB_007e8971:
            iVar4 = *(int *)((int)ppuVar15 + 0x10);
          }
          else {
            if (piVar18[1] == 0) {
              *(undefined1 *)(iVar5 + -1) = 1;
            }
            else {
              if (*(char *)((int)piVar18 + 9) != '\0') {
                puStack_4 = *(undefined1 **)((int)ppuVar15 + -0x1c);
                iVar4 = CopyStringIntoLinkedNodeOrFail(param_3,piVar18[1],piVar18);
                piVar18 = piVar17;
                if (iVar4 == 0) {
LAB_007e89b3:
                  *(int **)((int)ppuVar15 + -4) = piVar18;
                  return 1;
                }
                goto LAB_007e8971;
              }
              *(undefined1 *)(iVar5 + -1) = 2;
              *(int *)((int)ppuVar15 + -8) = *(int *)((int)ppuVar15 + -8) + 1;
            }
            iVar4 = *(int *)((int)ppuVar15 + 0x10);
            *(undefined4 *)(iVar4 + (int)piVar17 * 4) = *(undefined4 *)*piVar7;
            *(int *)(iVar4 + ((int)piVar17 + 1) * 4) = piVar7[2];
            piVar17 = (int *)((int)piVar17 + 2);
          }
        }
        iVar5 = *(int *)((int)ppuVar15 + 8);
        *(int *)((int)ppuVar15 + 8) = iVar5 + 1;
        *(int *)((int)ppuVar15 + 0xc) = *(int *)((int)ppuVar15 + 0xc) + 0xc;
      } while (iVar5 + 1 < *(int *)((int)ppuVar15 + -0x10));
      *(int **)((int)ppuVar15 + -4) = piVar17;
    }
    *(undefined4 *)(iVar4 + (int)piVar17 * 4) = 0;
  }
  iVar4 = 0;
  *(undefined4 *)((int)ppuVar15 + 8) = 0;
  if (*(int *)((int)ppuVar15 + -8) == 0) {
LAB_007e8b68:
    iVar5 = *(int *)((int)ppuVar15 + -4);
    if (iVar4 < iVar5) {
      iVar8 = *(int *)((int)ppuVar15 + 0x10);
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 2;
        *(undefined1 *)(*(int *)(iVar8 + iVar1) + -1) = 0;
      } while (iVar4 < iVar5);
    }
  }
  else if (0 < *(int *)((int)ppuVar15 + -4)) {
    do {
      iVar5 = *(int *)(*(int *)((int)ppuVar15 + 0x10) + iVar4 * 4);
      cVar3 = *(char *)(iVar5 + -1);
      *(undefined1 *)(iVar5 + -1) = 0;
      if (cVar3 == '\x02') {
        puStack_4 = *(undefined1 **)(*(int *)((int)ppuVar15 + 0x10) + iVar4 * 4);
        iVar5 = Expat_HashTableLookup(param_3 + 0x188);
        puVar16 = *(undefined4 **)(*(int *)(iVar5 + 4) + 4);
        if (puVar16 != (undefined4 *)0x0) {
          iVar5 = puVar16[5];
          pcVar9 = *(char **)(*(int *)((int)ppuVar15 + 0x10) + iVar4 * 4);
          iVar8 = 0;
          *(char **)((int)ppuVar15 + 0xc) = pcVar9;
          *(undefined4 *)((int)ppuVar15 + -0x18) = 0;
          if (0 < iVar5) {
            do {
              if (*(int *)(param_3 + 0x254) == *(int *)(param_3 + 0x250)) {
                puStack_4 = (undefined1 *)0x7e8a4a;
                cVar3 = Expat_StringPool_Grow();
                if (cVar3 == '\0') {
                  return 1;
                }
                iVar8 = *(int *)((int)ppuVar15 + -0x18);
                pcVar9 = *(char **)((int)ppuVar15 + 0xc);
              }
              **(undefined1 **)(param_3 + 0x254) = *(undefined1 *)(iVar8 + puVar16[4]);
              *(int *)(param_3 + 0x254) = *(int *)(param_3 + 0x254) + 1;
              iVar4 = puVar16[5];
              iVar8 = iVar8 + 1;
              *(int *)((int)ppuVar15 + -0x18) = iVar8;
            } while (iVar8 < iVar4);
            iVar4 = *(int *)((int)ppuVar15 + 8);
          }
          do {
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != ':');
          *(char **)((int)ppuVar15 + 0xc) = pcVar9;
          do {
            if (*(int *)(param_3 + 0x254) == *(int *)(param_3 + 0x250)) {
              puStack_4 = (undefined1 *)0x7e8aaa;
              cVar3 = Expat_StringPool_Grow();
              if (cVar3 == '\0') {
                return 1;
              }
              pcVar9 = *(char **)((int)ppuVar15 + 0xc);
              iVar4 = *(int *)((int)ppuVar15 + 8);
            }
            **(char **)(param_3 + 0x254) = *pcVar9;
            puVar6 = *(undefined1 **)(param_3 + 0x254);
            *(undefined1 **)(param_3 + 0x254) = puVar6 + 1;
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            *(char **)((int)ppuVar15 + 0xc) = pcVar9;
          } while (cVar3 != '\0');
          if (param_3[0xed] != '\0') {
            *puVar6 = param_3[0x280];
            pcVar9 = *(char **)*puVar16;
            *(char **)((int)ppuVar15 + 0xc) = pcVar9;
            do {
              if (*(int *)(param_3 + 0x254) == *(int *)(param_3 + 0x250)) {
                puStack_4 = (undefined1 *)0x7e8b10;
                cVar3 = Expat_StringPool_Grow();
                if (cVar3 == '\0') {
                  return 1;
                }
                pcVar9 = *(char **)((int)ppuVar15 + 0xc);
              }
              **(char **)(param_3 + 0x254) = *pcVar9;
              *(int *)(param_3 + 0x254) = *(int *)(param_3 + 0x254) + 1;
              cVar3 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              *(char **)((int)ppuVar15 + 0xc) = pcVar9;
            } while (cVar3 != '\0');
          }
          *(undefined4 *)(*(int *)((int)ppuVar15 + 0x10) + iVar4 * 4) =
               *(undefined4 *)(param_3 + 600);
          *(undefined4 *)(param_3 + 600) = *(undefined4 *)(param_3 + 0x254);
        }
        piVar18 = (int *)((int)ppuVar15 + -8);
        *piVar18 = *piVar18 + -1;
        if (*piVar18 == 0) goto LAB_007e8b68;
      }
      iVar4 = iVar4 + 2;
      *(int *)((int)ppuVar15 + 8) = iVar4;
    } while (iVar4 < *(int *)((int)ppuVar15 + -4));
  }
  puVar16 = *(undefined4 **)((int)ppuVar15 + 0x14);
  if (puVar16 != (undefined4 *)0x0) {
    for (iVar4 = **(int **)((int)ppuVar15 + 0x18); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      *(undefined1 *)(**(int **)(iVar4 + 0xc) + -1) = 0;
    }
    if (*(int *)(*(int *)((int)ppuVar15 + -0xc) + 4) == 0) {
      puVar11 = *(undefined4 **)(param_3 + 0x1fc);
      if (puVar11 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar9 = (char *)*puVar16;
      *(undefined4 **)((int)ppuVar15 + 0xc) = puVar11;
    }
    else {
      puVar11 = *(undefined4 **)(*(int *)(*(int *)((int)ppuVar15 + -0xc) + 4) + 4);
      *(undefined4 **)((int)ppuVar15 + 0xc) = puVar11;
      if (puVar11 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar9 = (char *)*puVar16;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != ':');
    }
    cVar3 = param_3[0xec];
    iVar4 = 0;
    *(char **)((int)ppuVar15 + 0x10) = pcVar9;
    *(undefined4 *)((int)ppuVar15 + -0x18) = 0;
    if ((cVar3 != '\0') && (param_3[0xed] != '\0')) {
      iVar5 = *(int *)*puVar11;
      *(int *)((int)ppuVar15 + 0x18) = iVar5;
      if (iVar5 != 0) {
        while (pcVar2 = (char *)(iVar5 + iVar4), iVar4 = iVar4 + 1, *pcVar2 != '\0') {
          iVar5 = *(int *)((int)ppuVar15 + 0x18);
        }
        *(int *)((int)ppuVar15 + -0x18) = iVar4;
      }
    }
    puVar16[1] = pcVar9;
    puVar16[4] = puVar11[5];
    puVar16[2] = *(undefined4 *)*puVar11;
    puVar16[5] = iVar4;
    iVar5 = 0;
    do {
      pcVar2 = pcVar9 + iVar5;
      iVar5 = iVar5 + 1;
    } while (*pcVar2 != '\0');
    iVar8 = puVar11[6];
    iVar4 = puVar11[5] + iVar4 + iVar5;
    *(int *)((int)ppuVar15 + 8) = iVar5;
    if (iVar8 < iVar4) {
      puStack_4 = (undefined1 *)0x7e8c50;
      iVar5 = (**(code **)(param_3 + 0xc))();
      *(int *)((int)ppuVar15 + 0x18) = iVar5;
      if (iVar5 == 0) {
        return 1;
      }
      iVar5 = *(int *)((int)ppuVar15 + 0xc);
      uVar13 = *(uint *)(iVar5 + 0x14);
      puVar16 = *(undefined4 **)((int)ppuVar15 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar4 + 0x18;
      puVar11 = *(undefined4 **)(iVar5 + 0x10);
      for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar16 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar16 = puVar16 + 1;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      for (puVar16 = *(undefined4 **)(param_3 + 0x220); puVar16 != (undefined4 *)0x0;
          puVar16 = (undefined4 *)*puVar16) {
        if (puVar16[3] == *(int *)(iVar5 + 0x10)) {
          puVar16[3] = *(undefined4 *)((int)ppuVar15 + 0x18);
        }
      }
      iVar4 = *(int *)((int)ppuVar15 + 0xc);
      puStack_4 = (undefined1 *)0x7e8cae;
      (**(code **)(param_3 + 0x14))();
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)((int)ppuVar15 + 0x18);
    }
    uVar13 = *(uint *)((int)ppuVar15 + 8);
    puVar10 = (undefined4 *)
              (*(int *)(*(int *)((int)ppuVar15 + 0xc) + 0x14) +
              *(int *)(*(int *)((int)ppuVar15 + 0xc) + 0x10));
    puVar16 = *(undefined4 **)((int)ppuVar15 + 0x10);
    puVar11 = puVar10;
    for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar11 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar12 = uVar13 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar16;
      puVar16 = (undefined4 *)((int)puVar16 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    uVar12 = *(uint *)((int)ppuVar15 + -0x18);
    if (uVar12 != 0) {
      if (param_3[0x280] != '\0') {
        *(undefined1 *)((int)puVar10 + (uVar13 - 1)) = param_3[0x280];
      }
      puVar16 = *(undefined4 **)**(undefined4 **)((int)ppuVar15 + 0xc);
      puVar11 = (undefined4 *)((int)puVar10 + *(int *)((int)ppuVar15 + 8));
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar11 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar16;
        puVar16 = (undefined4 *)((int)puVar16 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    **(undefined4 **)((int)ppuVar15 + 0x14) = *(undefined4 *)(*(int *)((int)ppuVar15 + 0xc) + 0x10);
  }
  return 0;
}

