
void __fastcall SpellBook_LearnSpell(uint param_1,int param_2,uint param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 local_210 [512];
  int local_10;
  uint local_c;
  int local_8;
  
  if ((int)param_1 < 0) {
    return;
  }
  if (DAT_00c0d78c < (int)param_1) {
    return;
  }
  iVar4 = *(int *)(DAT_00c0d788 + param_1 * 4);
  if (iVar4 == 0) {
    return;
  }
  puVar1 = (uint *)(DAT_00b710fc + (param_1 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  if (*(int *)(iVar4 + 0xf4) == 0x53) {
    DAT_00b71130 = param_1;
  }
  if (*(int *)(iVar4 + 0xf4) == 0x54) {
    DAT_00b70098 = param_1;
  }
  if (*(int *)(iVar4 + 0xf4) == 0x5f) {
    DAT_00b700e4 = param_1;
  }
  if (*(int *)(iVar4 + 0xf4) == 0x74) {
    DAT_00b700e8 = param_1;
  }
  local_10 = param_2;
  local_c = param_1;
  local_8 = iVar4;
  if (*(int *)(iVar4 + 0xf4) == 0x27) {
    *(uint *)(DAT_00b700ac + *(int *)(iVar4 + 0x1a8) * 4) = param_1;
    SpellEffect27_SignalEvent();
  }
  if (*(int *)(iVar4 + 0xf4) == 0x21) {
    HTagPtrVec_GrowByExtraCount(1,1);
    iVar7 = DAT_00b700b4 * 4;
    DAT_00b700b4 = DAT_00b700b4 + 1;
    *(uint *)(DAT_00b700b8 + iVar7) = param_1;
  }
  piVar8 = (int *)(iVar4 + 0x1a8);
  iVar7 = 3;
  uVar9 = DAT_00b71114;
  iVar4 = DAT_00b71118;
  do {
    if ((piVar8[-0x2d] == 0x26) && (piVar8[-0x18] != 6)) {
      uVar3 = 0;
      if (uVar9 != 0) {
        do {
          if (*piVar8 == *(int *)(iVar4 + uVar3 * 4)) goto LAB_004b26fc;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar9);
      }
      HTagPtrVec_GrowByExtraCount(1,1);
      iVar4 = DAT_00b71114 * 4;
      DAT_00b71114 = DAT_00b71114 + 1;
      *(int *)(DAT_00b71118 + iVar4) = *piVar8;
      uVar9 = DAT_00b71114;
      iVar4 = DAT_00b71118;
    }
LAB_004b26fc:
    piVar8 = piVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if ((*(uint *)(local_8 + 0x28) & 0x200) != 0) {
    uVar9 = 0;
    if (DAT_00b7114c != 0) {
      do {
        iVar4 = *(int *)(DAT_00b71150 + uVar9 * 8);
        if ((iVar4 < 0) || (DAT_00c0d78c < iVar4)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(DAT_00c0d788 + iVar4 * 4);
        }
        iVar4 = SStr_CmpN(*(undefined4 *)(local_8 + 0x1e0 + DAT_00c0e080 * 4),
                             *(undefined4 *)(iVar4 + 0x1e0 + DAT_00c0e080 * 4),0x7fffffff);
        if (iVar4 == 0) {
          uVar3 = Locale204_ParseDigitsOrField74();
          uVar6 = Locale204_ParseDigitsOrField74();
          if (uVar3 < uVar6) {
            *(uint *)(DAT_00b71150 + uVar9 * 8) = local_c;
          }
          goto LAB_004b27ce;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < DAT_00b7114c);
    }
    uVar9 = DAT_00b7114c + 1;
    if (DAT_00b71148 < uVar9) {
      iVar4 = DAT_00b71154;
      if (DAT_00b71154 == 0) {
        iVar4 = CombatFeedbackSpell_GrowthStep(uVar9);
      }
      uVar5 = CombatFeedbackSpell_RoundCapacity(uVar9,iVar4);
      CombatFeedbackSpell_Resize(uVar5);
    }
    puVar1 = (uint *)(DAT_00b71150 + DAT_00b7114c * 8);
    DAT_00b7114c = DAT_00b7114c + 1;
    *puVar1 = local_c;
    puVar1[1] = 0;
  }
LAB_004b27ce:
  if ((*(uint *)(local_8 + 0x20) & 0x8100) != 0) {
    SPELLHISTORY_PushItemScaledTimes(*(undefined4 *)(local_8 + 8),*(undefined4 *)(local_8 + 0x4c),0,1,0,0);
  }
  uVar3 = local_c;
  uVar9 = DAT_00b71104;
  if ((*(uint *)(local_8 + 0x20) & 2) == 0) {
    uVar6 = 0;
    piVar8 = (int *)(local_8 + 0x16c);
    do {
      if ((*piVar8 == 0x24) || ((*(uint *)(local_8 + 0x20) & 0x10) != 0)) {
        uVar6 = 0;
        if (param_3 == 0) {
          if (DAT_00b71104 == 0) goto LAB_004b289a;
          goto LAB_004b2890;
        }
        if (DAT_00b71104 != 0) goto LAB_004b2866;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar6 < 3);
  }
  goto LAB_004b2909;
  while (uVar6 = uVar6 + 1, uVar6 < DAT_00b71104) {
LAB_004b2890:
    if (*(uint *)(DAT_00b71108 + uVar6 * 4) == local_c) goto LAB_004b2909;
  }
LAB_004b289a:
  uVar6 = DAT_00b71104 + 1;
  if ((DAT_00b71104 < uVar6) && (DAT_00b71100 < uVar6)) {
    iVar4 = DAT_00b7110c;
    if (DAT_00b7110c == 0) {
      iVar4 = HashGrow_Pow2Clamp64(uVar6);
    }
    uVar5 = HashGrow_AlignUp(uVar6,iVar4);
    PtrVec_H_SetCapExact(uVar5);
  }
  DAT_00b71104 = uVar6;
  *(uint *)(DAT_00b71108 + uVar9 * 4) = uVar3;
  CRT_qsort(DAT_00b71108,DAT_00b71104,4,SpellBook_Step);
LAB_004b28ff:
  FrameScript_SignalEvent();
  goto LAB_004b2909;
  while (uVar6 = uVar6 + 1, uVar6 < DAT_00b71104) {
LAB_004b2866:
    if (*(int *)(DAT_00b71108 + uVar6 * 4) == param_3) {
      *(uint *)(DAT_00b71108 + uVar6 * 4) = local_c;
      goto LAB_004b28ff;
    }
  }
LAB_004b2909:
  iVar4 = local_8;
  uVar9 = *(uint *)(local_8 + 0x18);
  if (-1 < (char)uVar9) {
    if ((uVar9 & 0x20) == 0) {
      if (local_10 != 0) {
        pcVar2 = *(char **)(local_8 + 0x204 + DAT_00c0e080 * 4);
        if (*pcVar2 == '\0') {
          SStr_CopyCapped(local_210,*(undefined4 *)(local_8 + 0x1e0 + DAT_00c0e080 * 4),0x200);
        }
        else {
          SStr_PrintfVaStack(local_210,0x200,s__s___s__008468b0,
                       *(undefined4 *)(local_8 + 0x1e0 + DAT_00c0e080 * 4),pcVar2);
        }
        Player_C_FormatIndexedMessage(((uVar9 & 0x10) != 0) + '7',local_210);
      }
      if (*(int *)(iVar4 + 0xc) < 1) {
        uVar5 = 0x90;
        iVar4 = 0;
        uVar10 = TheActivePlayerGetter(0x90);
        iVar7 = TheTypedLookup(uVar10,uVar5);
        if ((((iVar7 != 0) && (iVar7 = Unit_C_LookupSkillLineAbility(local_c), iVar7 != 0)) &&
            (iVar7 = SkillLineAbility_FirstRaceClassMatch(*(undefined4 *)(iVar7 + 4)), iVar7 != 0)) &&
           (-1 < *(char *)(iVar7 + 0x10))) {
          iVar4 = *(int *)(iVar7 + 4);
        }
        uVar9 = 0;
        param_3 = 0xffffffff;
        if (DAT_00b71170 != 0) {
          do {
            if (**(int **)(DAT_00b71160 + uVar9 * 4) == iVar4) {
              iVar7 = *(int *)(DAT_00b71160 + uVar9 * 4);
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              param_3 = uVar9;
              if (uVar9 != 0xffffffff) goto LAB_004b2b37;
              break;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < DAT_00b71170);
        }
        if (DAT_00b71170 == DAT_00b7115c) {
          uVar9 = DAT_00b71170 + 1;
          if ((DAT_00b7115c < uVar9) && (DAT_00b71158 < uVar9)) {
            uVar3 = DAT_00b71164;
            if (DAT_00b71164 == 0) {
              if (uVar9 < 0x40) {
                uVar3 = uVar9;
                for (uVar6 = DAT_00b71170 & uVar9; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
                  uVar3 = uVar6;
                }
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
              }
              else {
                DAT_00b71164 = 0x40;
                uVar3 = 0x40;
              }
            }
            uVar6 = uVar9;
            if (uVar9 % uVar3 != 0) {
              uVar6 = (uVar3 - uVar9 % uVar3) + uVar9;
            }
            SpellBookSkillInfo_Resize(uVar6);
          }
          DAT_00b7115c = uVar9;
          uVar5 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084687c,0x15b,0);
          *(undefined4 *)(DAT_00b71160 + DAT_00b71170 * 4) = uVar5;
        }
        **(int **)(DAT_00b71160 + DAT_00b71170 * 4) = iVar4;
        *(undefined4 *)(*(int *)(DAT_00b71160 + DAT_00b71170 * 4) + 4) = 1;
        DAT_00b71170 = DAT_00b71170 + 1;
        uVar9 = param_3;
LAB_004b2b37:
        (&DAT_00b700f0)[DAT_00b7116c] = local_c;
        DAT_00b7116c = DAT_00b7116c + 1;
        if (local_10 != 0) {
          SpellBook_QsortListsThenSignal();
          uVar3 = uVar9;
          if ((uVar9 == 0xffffffff) && (uVar6 = 0, DAT_00b71170 != 0)) {
            do {
              uVar3 = uVar6;
              if (**(int **)(DAT_00b71160 + uVar6 * 4) == iVar4) break;
              uVar6 = uVar6 + 1;
              uVar3 = uVar9;
            } while (uVar6 < DAT_00b71170);
          }
          FrameScript_SignalEventArgs(0x1fe,&DAT_00835154,uVar3 + 1);
          TutorialTimer_ScheduleOrPopup();
        }
      }
    }
    else if (local_10 != 0) {
      Player_C_FormatIndexedMessage(0x39,*(undefined4 *)(local_8 + 0x1e0 + DAT_00c0e080 * 4));
      return;
    }
  }
  return;
}

