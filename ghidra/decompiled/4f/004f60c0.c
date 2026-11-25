
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CraftInfo_RebuildAlloc16(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  uint local_8;
  
  DAT_00bdcfc0 = 0;
  _DAT_00bdcfc8 = 0;
  DAT_00bdcfc4 = 0;
  if (DAT_00bdcfb8 != 0) {
    uVar16 = 0x90;
    uVar15 = TheActivePlayerGetter(0x90);
    iVar6 = TheTypedLookup(uVar15,uVar16);
    if ((iVar6 != 0) && (iVar7 = Player_SpellbookTabHeader(DAT_00bdcfb8), iVar7 != 0)) {
      uVar13 = DAT_00bdcf74;
      if (DAT_00bdcf74 < *(uint *)(iVar7 + 4)) {
        do {
          uVar16 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Ui__0084d368,0x111,0);
          CraftInfo_GrowPtrs(1,1);
          puVar1 = (undefined4 *)(DAT_00bdcf78 + DAT_00bdcf74 * 4);
          DAT_00bdcf74 = DAT_00bdcf74 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar16;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(iVar7 + 4));
      }
      DAT_00bdcfc0 = *(uint *)(iVar7 + 4);
      local_8 = 0;
      if (DAT_00bdcfc0 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(iVar7 + 8) + local_8 * 4);
          iVar8 = Unit_C_LookupSkillLineAbility(iVar2);
          if (iVar8 == 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = *(int *)(iVar8 + 4);
          }
          **(int **)(DAT_00bdcf78 + local_8 * 4) = iVar2;
          *(int *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 4) = iVar11;
          *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 0;
          if ((iVar8 != 0) && (iVar3 = *(int *)(iVar8 + 0x28), iVar3 != 0)) {
            uVar13 = *(uint *)(iVar8 + 0x2c);
            if (uVar13 == 0) {
              uVar13 = -(uint)(iVar3 - 0x19U != 0) & iVar3 - 0x19U;
            }
            iVar8 = ActivePlayer_SumU16PairAt848(*(undefined4 *)(iVar8 + 4));
            if (iVar8 < (int)uVar13) {
              *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 1;
            }
            else if (iVar8 < (int)(uVar13 + iVar3) / 2) {
              *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 2;
            }
            else if (iVar8 < iVar3) {
              *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 3;
            }
            else {
              *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 4;
            }
          }
          uVar13 = 0xffffffff;
          if (((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
             (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
            uVar14 = 0;
            piVar9 = (int *)(iVar2 + 200);
            do {
              if (uVar13 == 0) break;
              if ((piVar9[-8] != 0) && (*piVar9 != 0)) {
                iVar8 = Bag_C_SumStackField20(piVar9[-8],0);
                if ((uVar13 == 0xffffffff) || (iVar8 / *piVar9 <= (int)uVar13)) {
                  uVar13 = iVar8 / *piVar9;
                }
              }
              uVar14 = uVar14 + 1;
              piVar9 = piVar9 + 1;
            } while (uVar14 < 8);
            if (*(int *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) == 0) {
              uVar14 = 0;
              piVar9 = (int *)(iVar2 + 0xf4);
              do {
                if (*piVar9 == 0x24) {
                  if ((*(int *)(iVar2 + 0x148 + uVar14 * 4) == 5) ||
                     (*(int *)(iVar2 + 0x154 + uVar14 * 4) == 5)) {
                    iVar8 = TheTypedLookup(*(undefined4 *)(*(int *)(iVar6 + 0x110) + 8),
                                           *(undefined4 *)(*(int *)(iVar6 + 0x110) + 0xc),0x140);
                    if ((iVar8 != 0) &&
                       ((cVar5 = Unit_TestSpellIdBitOrScan(*(undefined4 *)(iVar2 + 0x1b4 + uVar14 * 4)),
                        cVar5 != '\0' ||
                        (cVar5 = Unit_SpellChainBitOrScan(*(undefined4 *)(iVar2 + 0x1b4 + uVar14 * 4)),
                        cVar5 != '\0')))) {
                      *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 5;
                    }
                  }
                  else {
                    cVar5 = Unit_TestSpellIdBitOrScan(*(undefined4 *)(iVar2 + 0x1b4 + uVar14 * 4));
                    if (cVar5 != '\0') {
                      *(undefined4 *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 0xc) = 5;
                    }
                  }
                  break;
                }
                uVar14 = uVar14 + 1;
                piVar9 = piVar9 + 1;
              } while (uVar14 < 3);
            }
          }
          uVar14 = 0;
          *(uint *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 8) = ((int)uVar13 < 1) - 1 & uVar13;
          if (DAT_00bdcfc4 != 0) {
            do {
              if (**(int **)(DAT_00bdcf88 + uVar14 * 4) == iVar11) break;
              uVar14 = uVar14 + 1;
            } while (uVar14 < DAT_00bdcfc4);
          }
          if (uVar14 == DAT_00bdcfc4) {
            if (DAT_00bdcf84 <= DAT_00bdcfc4) {
              uVar16 = SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_WoW_Source_Ui__0084d368,0x154,0);
              uVar13 = DAT_00bdcf84 + 1;
              if (DAT_00bdcf80 < uVar13) {
                uVar12 = DAT_00bdcf8c;
                if (DAT_00bdcf8c == 0) {
                  if (uVar13 < 0x40) {
                    uVar12 = uVar13;
                    for (uVar4 = DAT_00bdcf84 & uVar13; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
                      uVar12 = uVar4;
                    }
                    if (uVar12 == 0) {
                      uVar12 = 1;
                    }
                  }
                  else {
                    DAT_00bdcf8c = 0x40;
                    uVar12 = 0x40;
                  }
                }
                uVar10 = CraftSkillLineInfo_RoundCount(uVar13,uVar12);
                CraftSkillLineInfo_ReallocPtrs(uVar10);
              }
              puVar1 = (undefined4 *)(DAT_00bdcf88 + DAT_00bdcf84 * 4);
              DAT_00bdcf84 = DAT_00bdcf84 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uVar16;
              }
            }
            **(int **)(DAT_00bdcf88 + uVar14 * 4) = iVar11;
            DAT_00bdcfc4 = DAT_00bdcfc4 + 1;
          }
          local_8 = local_8 + 1;
        } while (local_8 < DAT_00bdcfc0);
      }
      uVar13 = DAT_00bdcf74;
      if (DAT_00bdcf74 < DAT_00bdcfc4 + DAT_00bdcfc0) {
        do {
          uVar16 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Ui__0084d368,0x15c,0);
          uVar14 = DAT_00bdcf74 + 1;
          if (DAT_00bdcf70 < uVar14) {
            uVar12 = DAT_00bdcf7c;
            if (DAT_00bdcf7c == 0) {
              if (uVar14 < 0x40) {
                uVar12 = uVar14;
                for (uVar4 = DAT_00bdcf74 & uVar14; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
                  uVar12 = uVar4;
                }
                if (uVar12 == 0) {
                  uVar12 = 1;
                }
              }
              else {
                DAT_00bdcf7c = 0x40;
                uVar12 = 0x40;
              }
            }
            if (uVar14 % uVar12 != 0) {
              uVar14 = (uVar12 - uVar14 % uVar12) + uVar14;
            }
            CraftInfo_ReallocPtrs(uVar14);
          }
          puVar1 = (undefined4 *)(DAT_00bdcf78 + DAT_00bdcf74 * 4);
          DAT_00bdcf74 = DAT_00bdcf74 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar16;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < DAT_00bdcfc4 + DAT_00bdcfc0);
      }
      uVar13 = 0;
      if (DAT_00bdcfc4 != 0) {
        do {
          **(undefined4 **)(DAT_00bdcf78 + (DAT_00bdcfc0 + uVar13) * 4) = 0xffffffff;
          *(undefined4 *)(*(int *)(DAT_00bdcf78 + (DAT_00bdcfc0 + uVar13) * 4) + 4) =
               **(undefined4 **)(DAT_00bdcf88 + uVar13 * 4);
          uVar13 = uVar13 + 1;
        } while (uVar13 < DAT_00bdcfc4);
      }
      if (DAT_00bdcfc4 == 1) {
        DAT_00bdcfc4 = 0;
      }
      DAT_00bdcfc0 = DAT_00bdcfc0 + DAT_00bdcfc4;
      CraftInfo_CountHeadersAndSort();
      FrameScript_SignalEvent();
    }
  }
  return;
}

