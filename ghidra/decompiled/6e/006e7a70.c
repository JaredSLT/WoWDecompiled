
void __fastcall Spell_C_HandleSpellGo(undefined4 param_1,int *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  code *pcVar18;
  undefined1 local_1c0 [64];
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined2 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  uint local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  uint local_64;
  undefined1 *local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined1 *local_34;
  uint local_30;
  undefined4 *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  byte local_12;
  byte local_11;
  
  local_20 = 0;
  local_28 = param_2;
  CDataStore_ReadU16_WorldPacket(&local_20);
  local_11 = 0;
  TheByteReader(&local_11);
  uVar10 = (uint)local_11;
  Crt_chkstk_Probe();
  local_24 = 0;
  local_30 = uVar10;
  local_2c = (undefined4 *)&stack0xfffffe38;
  puVar16 = (undefined4 *)&stack0xfffffe38;
  if (uVar10 != 0) {
    do {
      TheEightByteReader(local_2c + local_24 * 2);
      local_24 = local_24 + 1;
      puVar16 = local_2c;
    } while (local_24 < uVar10);
  }
  local_2c = puVar16;
  local_11 = 0;
  TheByteReader(&local_11);
  uVar10 = (uint)local_11;
  Crt_chkstk_Probe();
  local_38 = uVar10;
  local_34 = &stack0xfffffe38;
  Crt_chkstk_Probe();
  local_64 = uVar10;
  local_60 = &stack0xfffffe38;
  Crt_chkstk_Probe();
  uVar11 = 0;
  local_7c = uVar10;
  local_78 = &stack0xfffffe38;
  puVar1 = &stack0xfffffe38;
  if (local_11 != 0) {
    do {
      TheEightByteReader(local_34 + uVar11 * 8);
      local_12 = 0;
      TheByteReader(&local_12);
      *(uint *)(local_60 + uVar11 * 4) = (uint)local_12;
      if (*(int *)(local_60 + uVar11 * 4) == 0xb) {
        local_12 = 0;
        TheByteReader(&local_12);
        *(uint *)(local_78 + uVar11 * 4) = (uint)local_12;
      }
      uVar11 = uVar11 + 1;
      puVar1 = local_78;
    } while (uVar11 < local_11);
  }
  local_78 = puVar1;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  SegmentCount_Splat3(0);
  local_180 = 0;
  local_17c = 0;
  local_170 = 0;
  local_130 = 0;
  local_12c = 0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0;
  local_120 = 0;
  local_11c = 0;
  local_124 = 0;
  local_128 = 0;
  local_90 = 0;
  local_8c = 0;
  local_158 = 0;
  local_154 = 0;
  local_138 = 0;
  local_134 = 0xffffffff;
  local_88 = 0;
  local_118 = 0;
  local_114 = 0;
  SpellTarget_ReadCastBlock();
  piVar9 = local_54;
  local_178 = *local_28;
  local_174 = local_28[1];
  local_180 = *local_54;
  local_17c = local_54[1];
  local_170 = param_3;
  if ((local_20 & 0x20) == 0) {
    local_74 = 0;
    local_80 = 0;
  }
  else {
    CDataStore_ReadU32(&local_74);
    CDataStore_ReadU32(&local_80);
  }
  if (param_3 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_3) {
    return;
  }
  iVar5 = *(int *)(DAT_00c0d788 + param_3 * 4);
  if (iVar5 == 0) {
    return;
  }
  local_18 = iVar5;
  iVar4 = TheTypedLookup(*piVar9,piVar9[1],0xd1c);
  iVar6 = local_18;
  if ((iVar4 == 0) ||
     ((uVar10 = *(uint *)(*(int *)(iVar4 + 8) + 8), (uVar10 >> 5 & 1) == 0 &&
      ((uVar10 >> 3 & 1) == 0)))) {
    local_70 = *local_28;
    local_6c = local_28[1];
  }
  else {
    local_70 = *piVar9;
    local_6c = piVar9[1];
  }
  if ((*(float *)(iVar5 + 0x94) == DAT_007ffd74) && (uVar10 = 0, local_11 != 0)) {
    do {
      UnitCombatLog_FormatMissResult(local_70,local_6c,*(undefined4 *)(local_34 + uVar10 * 8),
                   *(undefined4 *)(local_34 + uVar10 * 8 + 4),0);
      if ((*(uint *)(iVar6 + 0x18) & 0x100) == 0) {
        iVar5 = TheTypedLookup(*(undefined4 *)(local_34 + uVar10 * 8),
                               *(undefined4 *)(local_34 + uVar10 * 8 + 4),0xd31);
        if (iVar5 != 0) {
          UnitCombatLog_C_SubmitMiss(&local_70,*(undefined4 *)(local_60 + uVar10 * 4),iVar6);
        }
        UnitCombatLog_EmitHitModifierInRange();
      }
      if (((*(int *)(local_60 + uVar10 * 4) == 0xb) && (*(int *)(local_78 + uVar10 * 4) != 0)) &&
         (UnitCombatLog_FormatMissResult(local_70,local_6c,*local_28,local_28[1],0),
         (*(uint *)(iVar6 + 0x18) & 0x100) == 0)) {
        iVar5 = TheTypedLookup(*local_28,local_28[1],0xd42);
        if (iVar5 != 0) {
          UnitCombatLog_C_SubmitMiss(&local_70,*(undefined4 *)(local_78 + uVar10 * 4),iVar6);
        }
        UnitCombatLog_EmitHitModifierInRange();
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_11);
  }
  local_48 = thunk_ServerLink_TruncTickOrTsc();
  uVar10 = local_30;
  iVar5 = local_38 + local_30;
  local_24 = CONCAT31(local_24._1_3_,(byte)((uint)*(undefined4 *)(local_18 + 0x18) >> 0x19)) &
             0xffffff01;
  Crt_chkstk_Probe();
  if ((local_20 & 0x400) == 0) {
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        *(undefined4 *)(local_1c0 + uVar11 * 8 + -8) = local_2c[uVar11 * 2];
        *(undefined4 *)(local_1c0 + uVar11 * 8 + -4) = local_2c[uVar11 * 2 + 1];
        uVar11 = uVar11 + 1;
        uVar10 = local_30;
      } while (uVar11 < local_30);
    }
    uVar11 = 0;
    if (local_38 != 0) {
      do {
        *(undefined4 *)(local_1c0 + (uVar11 + uVar10) * 8 + -8) =
             *(undefined4 *)(local_34 + uVar11 * 8);
        *(undefined4 *)(local_1c0 + (uVar11 + uVar10) * 8 + -4) =
             *(undefined4 *)(local_34 + uVar11 * 8 + 4);
        uVar11 = uVar11 + 1;
        uVar10 = local_30;
      } while (uVar11 < local_38);
    }
  }
  else {
    uVar11 = 0;
    if (local_38 != 0) {
      do {
        *(undefined4 *)(local_1c0 + uVar11 * 8 + -8) = *(undefined4 *)(local_34 + uVar11 * 8);
        *(undefined4 *)(local_1c0 + uVar11 * 8 + -4) = *(undefined4 *)(local_34 + uVar11 * 8 + 4);
        uVar11 = uVar11 + 1;
        uVar10 = local_30;
      } while (uVar11 < local_38);
    }
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        *(undefined4 *)(local_1c0 + (local_38 + uVar11) * 8 + -8) = local_2c[uVar11 * 2];
        *(undefined4 *)(local_1c0 + (local_38 + uVar11) * 8 + -4) = local_2c[uVar11 * 2 + 1];
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_30);
    }
  }
  local_5c = iVar5;
  local_58 = &stack0xfffffe38;
  iVar6 = TheTypedLookup(*local_28,local_28[1],0xd63);
  iVar5 = local_18;
  local_40 = iVar6;
  if (iVar6 != 0) {
    uVar2 = Spell_C_AcceptSpellGoTargets();
    iVar4 = *(int *)(*(int *)(iVar6 + 0x110) + 0x228);
    local_1c = CONCAT31(local_1c._1_3_,uVar2);
    Unit_C_ClearMatchedInteraction(param_3,CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0),local_1c);
    if (((*(byte *)(iVar5 + 0x1c) & 4) == 0) || (*(int *)(*(int *)(iVar6 + 0x110) + 0x228) == 0)) {
      UnitVis_RetargetEffectIdOrFinish(param_3,0);
    }
    if (DAT_00ceac30 != 0) {
      UnitVis_RetargetEffectIdOrFinish(DAT_00ceac30,0);
    }
    if ((char)local_1c != '\0') {
      Unit_C_CopyChannelGuids(&local_5c);
    }
  }
  SpellVisual_ReturnArg();
  if (iVar6 == 0) {
    iVar5 = Unit_BloodRowPtrOrAlt1d0();
  }
  else {
    iVar5 = Unit_C_FillSpellVisual64(local_18,local_1c0);
  }
  if (iVar5 == 0) {
    HText_FormatOrError57(1,2,s_SPELLVISUALID_NOT_FOUND__d_00870ddc,param_3);
  }
  else {
    iVar4 = *(int *)(iVar5 + 8);
    if ((iVar4 < 0) || (DAT_00c0d750 < iVar4)) {
      local_3c = 0;
LAB_006e8080:
      if (((iVar6 != 0) && (*(int *)(iVar5 + 0x18) == 0)) && (*(int *)(iVar5 + 0x30) != 0)) {
        iVar4 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Mag_0086fa64,0xd82,0);
        if (iVar4 == 0) {
          local_44 = (int *)0x0;
        }
        else {
          local_44 = (int *)CEffect_ClearToDefaults();
        }
        iVar4 = *(int *)(iVar5 + 0x30);
        if ((iVar4 < 0) || (DAT_00c0d764 < iVar4)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(DAT_00c0d760 + iVar4 * 4);
        }
        local_50 = **(undefined4 **)(iVar6 + 8);
        pcVar18 = CEffect_FinishVisualKind5;
        uVar17 = 0;
        local_4c = (*(undefined4 **)(iVar6 + 8))[1];
        puVar16 = &local_50;
        uVar15 = 0;
        iVar4 = local_170;
        uVar7 = thunk_ServerLink_TruncTickOrTsc(local_170,0,uVar8,puVar16,0,CEffect_FinishVisualKind5);
        CEffect_AddRecordAtPos(local_144,local_140,local_13c,uVar7,iVar4,uVar15,uVar8,puVar16,uVar17,pcVar18);
        CEffect_DecRefAt84();
      }
    }
    else {
      local_3c = *(int *)(DAT_00c0d74c + iVar4 * 4);
      if (local_3c == 0) goto LAB_006e8080;
      if (iVar6 != 0) {
        Unit_C_PlaySpellVisualKit(local_18,local_3c,0,0);
        goto LAB_006e8080;
      }
    }
    if (*(float *)(local_18 + 0x94) < DAT_007ffd74 == (*(float *)(local_18 + 0x94) == DAT_007ffd74))
    {
      if (iVar6 != 0) {
        Spell_C_SpawnTravelVisual(iVar5,local_74,local_80,&local_180,&local_30,0,0);
        if (local_38 != 0) {
          Spell_C_LookupSpellGoMisses(&local_38,&local_64);
          Spell_C_SpawnTravelVisual(iVar5,local_74,local_80,&local_180,&local_38,&local_64,&local_7c);
        }
        if ((*(int *)(iVar5 + 0x18) != 0) && ((local_3c == 0 || (*(int *)(local_3c + 8) < 1)))) {
          Unit_C_LaunchMissilesFromAttach();
        }
      }
    }
    else {
      Spell_C_PlayInstantHitVisual(&local_30);
      uVar10 = 0;
      if (local_11 != 0) {
        do {
          if ((*(int *)(local_60 + uVar10 * 4) == 0xb) && (*(int *)(local_78 + uVar10 * 4) == 0)) {
            Spell_C_PlayReflectVisual(local_40);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_11);
      }
    }
  }
  uVar13 = TheActivePlayerGetter();
  iVar5 = local_48;
  if ((*local_28 == (int)uVar13) && (local_28[1] == (int)((ulonglong)uVar13 >> 0x20))) {
    uVar13 = TheActivePlayerGetter();
    if ((*local_54 == (int)uVar13) &&
       ((local_54[1] == (int)((ulonglong)uVar13 >> 0x20) && ((local_20 & 0x41) == 0)))) {
      TradeSkill_ContinueRepeatCast();
    }
    iVar5 = local_18;
    uVar10 = 0;
    piVar9 = (int *)(local_18 + 0xf4);
LAB_006e81f7:
    if ((*piVar9 != 0x21) && (*piVar9 != 0x3b)) goto code_r0x006e820b;
    if (((local_30 != 1) || (local_20 = TheTypedLookup(*local_2c,local_2c[1],0xdbe), local_20 == 0))
       || (iVar6 = *(int *)(*(int *)(local_20 + 0x110) + 0x3c), iVar6 < 0)) goto LAB_006e83c0;
    if (1 < iVar6) {
      if (iVar6 != 3) goto LAB_006e83c0;
      Spell_C_StorePendingLootGuid(local_2c);
    }
    local_1c = -1;
    local_3c = GameObject_C_LockRow();
    if (local_3c != 0) {
      local_44 = (int *)(iVar5 + 0x1a8);
      local_4c = 3;
      do {
        if (local_44[-0x2d] == 0x21) {
          iVar5 = 0;
          piVar9 = (int *)(local_3c + 0x24);
          do {
            if ((*(int *)(((local_3c + 4) - (local_3c + 0x24)) + (int)piVar9) == 2) &&
               (*local_44 == *piVar9)) {
              local_1c = *(int *)(local_3c + 100 + iVar5 * 4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar5 < 8);
        }
        local_44 = local_44 + 1;
        local_4c = local_4c + -1;
      } while (local_4c != 0);
      if (-1 < local_1c) {
        if (local_1c < 2) {
          uVar8 = 0;
        }
        else {
          if (local_1c != 2) goto LAB_006e83c0;
          uVar8 = 1;
        }
        GameObject_C_SetState(uVar8);
      }
    }
    goto LAB_006e83c0;
  }
LAB_006e857a:
  if (local_40 != 0) {
    iVar6 = *(int *)(local_40 + 0x110);
    piVar9 = (int *)(iVar6 + 0x10);
    if (*(int *)(iVar6 + 0x10) == 0 && *(int *)(iVar6 + 0x14) == 0) {
      piVar9 = (int *)(iVar6 + 0x18);
    }
    uVar13 = TheActivePlayerGetter();
    iVar6 = local_18;
    if ((*piVar9 == (int)uVar13) && (piVar9[1] == (int)((ulonglong)uVar13 >> 0x20))) {
      local_1c = *(int *)(local_18 + 0x4c);
      local_4c = *(int *)(local_18 + 0x50);
      GetSpellModifiers_ScaleIntDiv100(0xb);
      GetSpellModifiers_ScaleIntDiv100(0xb);
      SPELLHISTORY_PushOrReuse(param_3,0,iVar5,local_1c,*(undefined4 *)(iVar6 + 8),iVar5,local_4c,local_24,0,0);
      FrameScript_SignalPreDirectThenEvent();
      thunk_FrameScript_SignalEvent_GcdArg();
    }
  }
  if (-1 < iVar5 - DAT_00cee8b8) {
    DAT_00cee8b8 = iVar5 + 120000;
    local_4c = 2;
    do {
      Spell_C_ReapElapsedHistory(iVar5);
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
LAB_006e863c:
  RetOnly_197();
  return;
code_r0x006e820b:
  uVar10 = uVar10 + 1;
  piVar9 = piVar9 + 1;
  if (2 < uVar10) goto LAB_006e83c0;
  goto LAB_006e81f7;
LAB_006e83c0:
  iVar6 = local_18;
  cVar3 = Spell_C_RecFlagBit20();
  if (((cVar3 != '\0') ||
      ((cVar3 = Spell_C_RecHasTargetingFlags(), cVar3 != '\0' && ((*(byte *)(iVar6 + 0x54) & 8) != 0)))) &&
     (lVar14 = Guid_ReadQword(), lVar14 == 0)) {
    if (local_30 == 0) {
      uVar8 = 0;
      uVar7 = 0;
    }
    else {
      uVar8 = *local_2c;
      uVar7 = local_2c[1];
    }
    Unit_C_AttackOrPetIfTargetOk(uVar8,uVar7);
  }
  iVar4 = 0;
  local_1c = 0;
  iVar5 = TheTypedLookup(*local_54,local_54[1],0xdf3);
  iVar12 = local_18;
  if (iVar5 != 0) {
    iVar4 = *(int *)(*(int *)(iVar5 + 8) + 0xc);
    local_1c = iVar4;
  }
  if ((*local_54 == *local_28) && (local_54[1] == local_28[1])) {
    local_4c = *(int *)(local_18 + 0x50);
    Spell_C_ModRecoveryTime(0);
    local_1c = *(int *)(iVar12 + 0x4c);
    GetSpellModifiers_ScaleIntDiv100(0xb);
    iVar5 = local_48;
    SPELLHISTORY_PushOrReuse(param_3,0,local_48,local_1c,*(undefined4 *)(iVar12 + 8),local_48,local_4c,local_24,
                 0,0);
    FrameScript_SignalPreDirectThenEvent();
    goto LAB_006e857a;
  }
  iVar5 = local_48;
  if (iVar4 != 0) {
    iVar4 = ItemStats_GetOrQuery(iVar4,local_54,SpellHistory_FillFromItemQuery,1,0);
    iVar5 = local_48;
    if (iVar4 == 0) {
      ItemCooldownHash_Insert(local_48,local_24);
      goto LAB_006e863c;
    }
    piVar9 = (int *)(iVar4 + 0x11c);
    uVar10 = 0;
    do {
      if (*piVar9 == param_3) {
        if (uVar10 < 5) {
          iVar12 = *(int *)(iVar4 + 0x158 + uVar10 * 4);
          if (iVar12 < 0) {
            iVar12 = *(int *)(iVar6 + 0x4c);
          }
          iVar6 = *(int *)(iVar4 + 0x16c + uVar10 * 4);
          if (iVar6 < 1) {
            iVar6 = *(int *)(local_18 + 8);
          }
          iVar4 = *(int *)(iVar4 + 0x180 + uVar10 * 4);
          if (iVar4 < 0) {
            iVar4 = *(int *)(local_18 + 0x50);
          }
          SPELLHISTORY_PushOrReuse(param_3,local_1c,local_48,iVar12,iVar6,local_48,iVar4,local_24,0,0);
          FrameScript_SignalPreDirectThenEvent();
          thunk_FrameScript_SignalEvent_SpellVisual();
          goto LAB_006e857a;
        }
        break;
      }
      uVar10 = uVar10 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar10 < 5);
    FrameScript_SignalPreDirectThenEvent();
    thunk_FrameScript_SignalEvent_SpellVisual();
  }
  goto LAB_006e857a;
}

