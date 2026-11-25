
void __fastcall
ClassTrainerFrame_BuildServices(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 local_30;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  local_24 = param_2;
  local_20 = param_1;
  if (DAT_00b737ac < param_1) {
    iVar9 = param_1 - DAT_00b737ac;
    do {
      uVar3 = SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_WoW_Source_Ui__0084a82c,0x16a,0);
      TrainerServiceInfo_GrowPtrs(1,1);
      puVar1 = (undefined4 *)(DAT_00b737b0 + DAT_00b737ac * 4);
      DAT_00b737ac = DAT_00b737ac + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar3;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  DAT_00b73a1c = 3;
  if (DAT_00b73a08 == 1) {
    DAT_00b73a1c = 5;
  }
  DAT_00b73a20 = 0xffffffff;
  DAT_00b73a24 = 0xffffffff;
  DAT_00b73a14 = 0;
  if (DAT_00b73a08 == 1) {
    if (DAT_00b739bc == 0) {
      iVar9 = SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Ui__0084a82c,0x179,0);
      TrainerSkillLineInfo_GrowPtrs(1,1);
      piVar7 = DAT_00b739c0 + DAT_00b739bc;
      DAT_00b739bc = DAT_00b739bc + 1;
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar9;
      }
    }
    *(undefined4 *)*DAT_00b739c0 = 0xffffffff;
    puVar1 = (undefined4 *)*DAT_00b739c0;
    puVar10 = puVar1;
    for (iVar9 = 6; puVar10 = puVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = 0;
    }
    puVar1[9] = 1;
    uVar4 = 4;
    do {
      *(undefined4 *)(uVar4 + *DAT_00b739c0) = 0;
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x1c);
    DAT_00b73a14 = 1;
  }
  local_1c = 0;
  local_14 = 0;
  if (local_20 == 0) {
LAB_004d79e3:
    DAT_00b73a10 = local_20 - local_1c;
    pcVar6 = CmpDoubleDerefInts_Neg1IfFirstLess;
    if (DAT_00b73a08 != 2) {
      pcVar6 = Cmp_c0d92c_IdNeg1_ThenNameOff0c;
    }
    CRT_qsort(DAT_00b739c0,DAT_00b73a14,4,pcVar6);
    local_14 = DAT_00b737ac;
    uVar4 = DAT_00b737ac;
    if (DAT_00b737ac < DAT_00b73a10 + DAT_00b73a14) {
      do {
        local_14 = uVar4;
        local_30._4_4_ = SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_WoW_Source_Ui__0084a82c,0x1d9,0);
        uVar8 = DAT_00b737ac + 1;
        if (DAT_00b737a8 < uVar8) {
          uVar4 = DAT_00b737b4;
          if (DAT_00b737b4 == 0) {
            if (uVar8 < 0x40) {
              uVar4 = uVar8;
              for (uVar2 = DAT_00b737ac & uVar8; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                uVar4 = uVar2;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_00b737b4 = 0x40;
              uVar4 = 0x40;
            }
          }
          if (uVar8 % uVar4 != 0) {
            uVar8 = (uVar4 - uVar8 % uVar4) + uVar8;
          }
          TrainerServiceInfo_ReallocPtrs(uVar8);
          uVar4 = local_14;
        }
        piVar7 = (int *)(DAT_00b737b0 + DAT_00b737ac * 4);
        DAT_00b737ac = DAT_00b737ac + 1;
        if (piVar7 != (int *)0x0) {
          *piVar7 = local_30._4_4_;
        }
        uVar4 = uVar4 + 1;
        local_14 = uVar4;
      } while (uVar4 < DAT_00b73a10 + DAT_00b73a14);
    }
    uVar4 = 0;
    if (DAT_00b73a14 != 0) {
      do {
        **(undefined4 **)(DAT_00b737b0 + (DAT_00b73a10 + uVar4) * 4) = 0xffffffff;
        *(undefined4 *)(*(int *)(DAT_00b737b0 + (DAT_00b73a10 + uVar4) * 4) + 4) =
             *(undefined4 *)DAT_00b739c0[uVar4];
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_00b73a14);
    }
    DAT_00b73a10 = DAT_00b73a10 + DAT_00b73a14;
    Trainer_MarkRowsAndQsort();
    SelectTrainerService_StoreRowId();
    if (param_11 != 0) {
      local_30 = TheActivePlayerGetter();
      QuestTextParser_ExpandTokens(0x200,&local_30);
    }
    FrameScript_SignalEvent();
    return;
  }
  iVar9 = 0;
LAB_004d76b6:
  iVar5 = local_1c + local_14;
  **(undefined4 **)(iVar9 + DAT_00b737b0) = *(undefined4 *)(local_24 + iVar5 * 4);
  *(undefined4 *)(*(int *)(iVar9 + DAT_00b737b0) + 8) = *(undefined4 *)(param_3 + iVar5 * 4);
  uVar4 = 0xc;
  do {
    *(undefined4 *)(uVar4 + *(int *)(iVar9 + DAT_00b737b0)) =
         *(undefined4 *)(*(int *)(param_4 + -0xc + uVar4) + iVar5 * 4);
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x14);
  *(undefined1 *)(*(int *)(iVar9 + DAT_00b737b0) + 0x14) = *(undefined1 *)(iVar5 + param_5);
  *(undefined4 *)(*(int *)(iVar9 + DAT_00b737b0) + 0x18) = *(undefined4 *)(param_6 + iVar5 * 4);
  *(undefined4 *)(*(int *)(iVar9 + DAT_00b737b0) + 0x1c) = *(undefined4 *)(param_7 + iVar5 * 4);
  *(undefined4 *)(*(int *)(iVar9 + DAT_00b737b0) + 0x20) = *(undefined4 *)(param_8 + iVar5 * 4);
  uVar4 = 0x24;
  do {
    *(undefined4 *)(uVar4 + *(int *)(iVar9 + DAT_00b737b0)) =
         *(undefined4 *)(*(int *)(param_9 + -0x24 + uVar4) + iVar5 * 4);
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x30);
  *(undefined1 *)(*(int *)(iVar9 + DAT_00b737b0) + 0x30) = *(undefined1 *)(iVar5 + param_10);
  if (DAT_00b73a08 == 2) {
    iVar5 = **(int **)(iVar9 + DAT_00b737b0);
    local_18 = DAT_00b73a08;
    if (((-1 < iVar5) && (iVar5 <= DAT_00c0d78c)) &&
       (iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar5 != 0)) {
      uVar4 = 0;
      piVar7 = (int *)(iVar5 + 0xf4);
      do {
        if (*piVar7 == 0x2c) {
          local_18 = 1;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar4 < 3);
    }
  }
  else if ((DAT_00b73a08 == 1) && (*(char *)(*(int *)(iVar9 + DAT_00b737b0) + 0x30) == '\x02')) {
    local_18 = -1;
  }
  else {
    local_18 = Player_C_TrainerSpellSkill();
  }
  *(int *)(*(int *)(iVar9 + DAT_00b737b0) + 4) = local_18;
  if (local_18 != 0) {
    uVar4 = 0;
    if (DAT_00b73a14 != 0) {
      do {
        if (*(int *)DAT_00b739c0[uVar4] == local_18) {
          uVar8 = (uint)*(byte *)(*(int *)(iVar9 + DAT_00b737b0) + 0x30);
          *(int *)(DAT_00b739c0[uVar4] + 4 + uVar8 * 4) =
               *(int *)(DAT_00b739c0[uVar4] + 4 + uVar8 * 4) + 1;
          local_30._4_4_ = DAT_00b739c0[uVar4];
          if (*(int *)(local_30._4_4_ + 0x24) != 0) {
            uVar3 = 0;
            uVar8 = 0;
            piVar7 = (int *)(*(int *)(iVar9 + DAT_00b737b0) + 0xc);
            goto LAB_004d7888;
          }
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_00b73a14);
    }
    goto LAB_004d78a3;
  }
  local_14 = local_14 + -1;
  iVar9 = iVar9 + -4;
  local_1c = local_1c + 1;
  goto LAB_004d79c9;
  while( true ) {
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 1;
    if (1 < uVar8) break;
LAB_004d7888:
    if (*piVar7 != 0) {
      uVar3 = 1;
      break;
    }
  }
  *(undefined4 *)(local_30._4_4_ + 0x24) = uVar3;
LAB_004d78a3:
  if (uVar4 == DAT_00b73a14) {
    if (DAT_00b739bc <= DAT_00b73a14) {
      local_30._4_4_ = SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Ui__0084a82c,0x1bf,0);
      uVar4 = DAT_00b739bc + 1;
      if (DAT_00b739b8 < uVar4) {
        iVar5 = DAT_00b739c4;
        if (DAT_00b739c4 == 0) {
          iVar5 = TrainerSkillLineInfo_GrowthStep(uVar4);
        }
        uVar3 = TrainerSkillLineInfo_RoundCount(uVar4,iVar5);
        TrainerSkillLineInfo_ReallocPtrs(uVar3);
      }
      piVar7 = DAT_00b739c0 + DAT_00b739bc;
      DAT_00b739bc = DAT_00b739bc + 1;
      if (piVar7 != (int *)0x0) {
        *piVar7 = local_30._4_4_;
      }
    }
    *(int *)DAT_00b739c0[DAT_00b73a14] = local_18;
    puVar1 = (undefined4 *)DAT_00b739c0[DAT_00b73a14];
    puVar10 = puVar1;
    for (iVar5 = 6; puVar10 = puVar10 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
    }
    puVar1[9] = 1;
    piVar7 = (int *)(DAT_00b739c0[DAT_00b73a14] + 4 +
                    (uint)*(byte *)(*(int *)(iVar9 + DAT_00b737b0) + 0x30) * 4);
    *piVar7 = *piVar7 + 1;
    *(undefined4 *)(DAT_00b739c0[DAT_00b73a14] + 0x24) = 0;
    uVar4 = 0;
    piVar7 = (int *)(*(int *)(iVar9 + DAT_00b737b0) + 0xc);
    do {
      if (*piVar7 != 0) {
        *(undefined4 *)(DAT_00b739c0[DAT_00b73a14] + 0x24) = 1;
        break;
      }
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar4 < 2);
    DAT_00b73a14 = DAT_00b73a14 + 1;
  }
LAB_004d79c9:
  local_14 = local_14 + 1;
  iVar9 = iVar9 + 4;
  if (local_20 <= local_1c + local_14) goto LAB_004d79e3;
  goto LAB_004d76b6;
}

