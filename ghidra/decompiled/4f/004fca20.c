
void __fastcall TradeSkillFrame_RebuildRecipes(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int local_40;
  uint local_3c [2];
  int *local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_20 = param_1;
  TradeSkill_CancelItemQueries();
  uVar9 = DAT_00bde050;
  DAT_00bde04c = 0;
  local_30 = DAT_00bde050;
  Crt_chkstk_Probe();
  local_34 = (int *)&stack0xffffffb8;
  if (param_1 != 0) {
    uVar3 = 0;
    local_34 = (int *)&stack0xffffffb8;
    if (uVar9 != 0) {
      puVar8 = local_3c;
      local_34 = (int *)&stack0xffffffb8;
      do {
        puVar8[-3] = **(uint **)(DAT_00bde000 + uVar3 * 4);
        puVar8[-2] = *(uint *)(*(int *)(DAT_00bde000 + uVar3 * 4) + 4);
        *puVar8 = *(uint *)(*(int *)(DAT_00bde000 + uVar3 * 4) + 0xc);
        puVar8[1] = *(uint *)(*(int *)(DAT_00bde000 + uVar3 * 4) + 0x10);
        uVar3 = uVar3 + 1;
        puVar8 = puVar8 + 5;
      } while (uVar3 < DAT_00bde050);
    }
    DAT_00bde050 = 0;
    DAT_0084dd60 = 0xffffffff;
    DAT_0084dd68 = 0xffffffff;
  }
  if (DAT_00bde040 != 0) {
    uVar11 = 0x90;
    uVar10 = TheActivePlayerGetter(0x90);
    local_18 = TheTypedLookup(uVar10,uVar11);
    if ((local_18 != 0) && (iVar4 = Player_FindSpellListAt1c90(DAT_00bde040), iVar4 != 0)) {
      local_14 = DAT_00bddfbc;
      local_2c = iVar4;
      if (DAT_00bddfbc < *(uint *)(iVar4 + 4)) {
        do {
          uVar11 = SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_WoW_Source_Ui__0084e270,0x148,0);
          TradeSkillInfo_GrowBy4(1,1);
          puVar1 = (undefined4 *)(DAT_00bddfc0 + DAT_00bddfbc * 4);
          DAT_00bddfbc = DAT_00bddfbc + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar11;
          }
          local_14 = local_14 + 1;
        } while (local_14 < *(uint *)(iVar4 + 4));
      }
      DAT_00bde04c = *(uint *)(iVar4 + 4);
      local_14 = 0;
      if (DAT_00bde04c != 0) {
        do {
          uVar9 = local_14;
          iVar4 = *(int *)(*(int *)(iVar4 + 8) + local_14 * 4);
          local_24 = iVar4;
          iVar5 = SkillLineAbility_FindValue(iVar4);
          **(int **)(DAT_00bddfc0 + uVar9 * 4) = iVar4;
          *(undefined4 *)(*(int *)(DAT_00bddfc0 + uVar9 * 4) + 4) = 0;
          if (iVar5 != 0) {
            uVar3 = *(uint *)(iVar5 + 0x2c);
            local_1c = *(int *)(iVar5 + 0x28);
            if (uVar3 == 0) {
              uVar3 = -(uint)(local_1c - 0x19 != 0) & local_1c - 0x19;
            }
            local_28 = (int)(local_1c + uVar3) / 2;
            iVar4 = ActivePlayer_FindU16StrideCAt848(*(undefined4 *)(iVar5 + 4));
            if (iVar4 < 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = (uint)*(ushort *)(*(int *)(local_18 + 0xe68) + (iVar4 * 3 + 0x213) * 4);
            }
            if ((int)uVar6 < (int)uVar3) {
              *(undefined4 *)(*(int *)(DAT_00bddfc0 + uVar9 * 4) + 4) = 0;
            }
            else if ((int)uVar6 < (int)local_28) {
              *(undefined4 *)(*(int *)(DAT_00bddfc0 + uVar9 * 4) + 4) = 1;
            }
            else if ((int)uVar6 < (int)local_1c) {
              *(undefined4 *)(*(int *)(DAT_00bddfc0 + uVar9 * 4) + 4) = 2;
            }
            else {
              *(undefined4 *)(*(int *)(DAT_00bddfc0 + uVar9 * 4) + 4) = 3;
            }
          }
          uVar9 = 0xffffffff;
          local_1c = 0xffffffff;
          if (((-1 < local_24) && (local_24 <= DAT_00c0d78c)) &&
             (local_28 = *(int *)(DAT_00c0d788 + local_24 * 4), local_28 != 0)) {
            local_1c = 0;
            piVar7 = (int *)(local_28 + 200);
            do {
              if (uVar9 == 0) break;
              if ((piVar7[-8] != 0) && (*piVar7 != 0)) {
                iVar4 = Bag_C_SumStackField20(piVar7[-8],0);
                if ((uVar9 == 0xffffffff) || (iVar4 / *piVar7 <= (int)uVar9)) {
                  uVar9 = iVar4 / *piVar7;
                }
              }
              local_1c = local_1c + 1;
              piVar7 = piVar7 + 1;
            } while (local_1c < 8);
            local_3c[0] = local_24 >> 0x1f | 0xb0000000;
            local_40 = local_24;
            local_1c = uVar9;
            piVar7 = (int *)ItemStats_GetOrQuery(*(undefined4 *)(local_28 + 0x19c),&local_40,TradeSkill_DecPendingAndRebuild,0,
                                         0);
            if (piVar7 == (int *)0x0) {
              DAT_00bde048 = DAT_00bde048 + 1;
            }
            if (DAT_00bde048 == 0) {
              if (local_20 != 0) {
                uVar9 = 0;
                if (DAT_00bde050 != 0) {
                  do {
                    piVar2 = *(int **)(DAT_00bde000 + uVar9 * 4);
                    if ((*piVar2 == *piVar7) && (piVar2[1] == piVar7[1])) break;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < DAT_00bde050);
                }
                if (uVar9 == DAT_00bde050) {
                  if (DAT_00bddffc <= DAT_00bde050) {
                    local_28 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Ui__0084e270,0x17e,0
                                           );
                    TradeSkillSubClassInfo_GrowBy4(1,1);
                    piVar2 = (int *)(DAT_00bde000 + DAT_00bddffc * 4);
                    DAT_00bddffc = DAT_00bddffc + 1;
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = local_28;
                    }
                  }
                  **(int **)(DAT_00bde000 + uVar9 * 4) = *piVar7;
                  *(int *)(*(int *)(DAT_00bde000 + uVar9 * 4) + 4) = piVar7[1];
                  *(undefined4 *)(*(int *)(DAT_00bde000 + uVar9 * 4) + 0xc) = 1;
                  *(undefined4 *)(*(int *)(DAT_00bde000 + uVar9 * 4) + 0x10) = 0;
                  DAT_00bde050 = DAT_00bde050 + 1;
                }
              }
              *(int *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 8) = *piVar7;
              *(int *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0xc) = piVar7[1];
              *(int *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x14) = piVar7[0xe];
              *(undefined4 *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x10) =
                   *(undefined4 *)(&DAT_00809200 + piVar7[0xb] * 4);
              iVar4 = piVar7[0xb];
              if (iVar4 == 0x12) {
                *(undefined4 *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x10) = 0x80000;
              }
              else if (iVar4 == 0xb) {
                *(undefined4 *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x10) = 0x400;
              }
              else if (iVar4 == 0xc) {
                *(undefined4 *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x10) = 0x1000;
              }
              iVar4 = *(int *)(DAT_00bddfc0 + local_14 * 4);
              if (*(int *)(iVar4 + 0x10) == 0) {
                *(undefined4 *)(iVar4 + 0x10) = 0x800000;
              }
              DAT_00bde058 = DAT_00bde058 | *(uint *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x10);
              uVar9 = local_1c;
            }
          }
          *(uint *)(*(int *)(DAT_00bddfc0 + local_14 * 4) + 0x18) = ((int)uVar9 < 1) - 1 & uVar9;
          local_14 = local_14 + 1;
          iVar4 = local_2c;
        } while (local_14 < DAT_00bde04c);
      }
      if (DAT_00bde048 == 0) {
        uVar9 = DAT_00bde050;
        if ((local_20 != 0) && (local_30 != 0)) {
          local_28 = local_30;
          piVar7 = local_34;
          do {
            uVar3 = 0;
            if (uVar9 != 0) {
              do {
                piVar2 = *(int **)(DAT_00bde000 + uVar3 * 4);
                if ((*piVar2 == *piVar7) && (piVar2[1] == piVar7[1])) {
                  *(int *)(*(int *)(DAT_00bde000 + uVar3 * 4) + 0xc) = piVar7[3];
                  *(int *)(*(int *)(DAT_00bde000 + uVar3 * 4) + 0x10) = piVar7[4];
                  uVar9 = DAT_00bde050;
                  break;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < uVar9);
            }
            piVar7 = piVar7 + 5;
            local_28 = local_28 - 1;
          } while (local_28 != 0);
          local_28 = 0;
        }
        local_14 = DAT_00bddfbc;
        uVar3 = DAT_00bddfbc;
        if (DAT_00bddfbc < uVar9 + DAT_00bde04c) {
          do {
            local_14 = uVar3;
            local_34 = (int *)SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_WoW_Source_Ui__0084e270,0x1ab,0)
            ;
            uVar9 = DAT_00bddfbc + 1;
            if (DAT_00bddfb8 < uVar9) {
              uVar3 = DAT_00bddfc4;
              if (DAT_00bddfc4 == 0) {
                if (uVar9 < 0x40) {
                  uVar3 = uVar9;
                  for (uVar6 = DAT_00bddfbc & uVar9; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
                    uVar3 = uVar6;
                  }
                  if (uVar3 == 0) {
                    uVar3 = 1;
                  }
                }
                else {
                  DAT_00bddfc4 = 0x40;
                  uVar3 = 0x40;
                }
              }
              if (uVar9 % uVar3 != 0) {
                uVar9 = (uVar3 - uVar9 % uVar3) + uVar9;
              }
              TradeSkillInfo_SetCapacity4(uVar9);
              uVar3 = local_14;
            }
            puVar1 = (undefined4 *)(DAT_00bddfc0 + DAT_00bddfbc * 4);
            DAT_00bddfbc = DAT_00bddfbc + 1;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = local_34;
            }
            local_14 = uVar3 + 1;
            uVar3 = local_14;
            uVar9 = DAT_00bde050;
          } while (local_14 < DAT_00bde050 + DAT_00bde04c);
        }
        uVar6 = 0;
        uVar3 = 0;
        if (uVar9 != 0) {
          do {
            **(undefined4 **)(DAT_00bddfc0 + (DAT_00bde04c + uVar6) * 4) = 0xffffffff;
            *(undefined4 *)(*(int *)(DAT_00bddfc0 + (DAT_00bde04c + uVar6) * 4) + 8) =
                 **(undefined4 **)(DAT_00bde000 + uVar6 * 4);
            *(undefined4 *)(*(int *)(DAT_00bddfc0 + (DAT_00bde04c + uVar6) * 4) + 0xc) =
                 *(undefined4 *)(*(int *)(DAT_00bde000 + uVar6 * 4) + 4);
            uVar6 = uVar6 + 1;
            uVar3 = DAT_00bde050;
          } while (uVar6 < DAT_00bde050);
        }
        DAT_00bde04c = DAT_00bde04c + uVar3;
        TradeSkill_MarkVisibleAndSort();
        if ((local_20 != 0) && (uVar9 = 0, DAT_00bde050 != 0)) {
          do {
            if (*(int *)(*(int *)(DAT_00bde000 + uVar9 * 4) + 0xc) == 0) {
              DAT_0084dd60 = DAT_0084dd60 & ~(1 << ((byte)uVar9 & 0x1f));
            }
            if (*(int *)(*(int *)(DAT_00bde000 + uVar9 * 4) + 0x10) != 0) {
              DAT_0084dd68 = DAT_0084dd68 & ~(1 << ((byte)uVar9 & 0x1f));
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < DAT_00bde050);
        }
        FrameScript_SignalEvent();
      }
    }
  }
  return;
}

