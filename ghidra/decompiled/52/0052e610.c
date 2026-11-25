
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
Tooltip_SetSpell(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  char *pcVar13;
  float fVar14;
  int *piVar15;
  undefined8 uVar16;
  longlong lVar17;
  double dVar18;
  undefined1 local_9f8 [512];
  undefined1 local_7f8 [512];
  char local_5f8 [512];
  undefined1 local_3f8 [512];
  undefined1 local_1f8 [128];
  undefined1 local_178 [128];
  char local_f8 [128];
  undefined1 local_78 [32];
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int *local_20;
  float local_1c;
  float local_18;
  int *local_14;
  
  local_2c = param_1;
  if (param_8 == 0) {
    GameTooltip_ResetLineFields();
  }
  uVar4 = 0x90;
  uVar16 = TheActivePlayerGetter();
  local_38 = TheTypedLookup(uVar16,uVar4);
  local_28 = local_38;
  if (local_38 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return 0;
  }
  if (((param_2 < 0) || (DAT_00c0d78c < param_2)) ||
     (piVar15 = *(int **)(DAT_00c0d788 + param_2 * 4), local_14 = piVar15, piVar15 == (int *)0x0)) {
    if (param_8 == 0) {
      param_1[0x34] = 0;
      (**(code **)(*param_1 + 0x84))();
    }
    return 0;
  }
  if (param_8 == 0) {
    param_1[0xe7] = param_2;
    param_1[0xec] = 0;
  }
  if ((*(byte *)(piVar15 + 6) & 0x20) != 0) {
    local_40 = 0;
    local_3c = (int *)0x0;
    local_58 = 0;
    local_54 = 0;
    Tooltip_SetItem(piVar15[0x67],&local_58,&local_40,0,0,0,param_8,0,0);
    return 0;
  }
  if (param_5 != 0) {
    piVar3 = *(int **)(local_38 + 0x110);
    if (*piVar3 == 0 && piVar3[1] == 0) {
      piVar3 = piVar3 + 2;
    }
    local_38 = TheTypedLookup(*piVar3,piVar3[1],0x912);
  }
  local_50 = -1;
  local_4c = -1;
  local_54 = 1;
  iVar8 = local_50;
  if (param_7 != 0) {
    local_20 = (int *)(param_7 + 0x30);
    iVar11 = 8;
    do {
      if (*local_20 != 0) {
        if (local_4c < 0) {
          local_4c = iVar11;
        }
        cVar2 = Unit_TestSpellIdBitOrScan();
        piVar15 = local_14;
        iVar8 = iVar11;
        if ((cVar2 != '\0') || (cVar2 = Unit_SpellChainBitOrScan(), piVar15 = local_14, cVar2 != '\0')) break;
      }
      iVar11 = iVar11 + -1;
      local_20 = local_20 + -1;
      piVar15 = local_14;
      iVar8 = local_50;
    } while (-1 < iVar11);
  }
  local_50 = iVar8;
  if (param_8 == 0) {
    if ((param_3 == 0) && (param_6 == 0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = piVar15[DAT_00c0e080 + 0x81];
    }
    GameTooltip_AppendDoubleFontLine(piVar15[DAT_00c0e080 + 0x78],iVar8,&DAT_00c0cf60,&DAT_00c0d3c4,0);
  }
  else {
    uVar4 = FrameScript_GetText();
    SStr_PrintfVaStack(local_f8,0x80,&DAT_00854de4,uVar4);
    GameTooltip_AppendLineLeftNull(local_f8,&DAT_00c0cf60,0);
  }
  iVar8 = local_50;
  if ((param_7 != 0) && (param_8 == 0)) {
    uVar16 = CONCAT44(local_4c + 1,local_50 + 1);
    uVar4 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_f8,0x80,uVar4,uVar16);
    GameTooltip_AppendLineLeftNull(local_f8,&DAT_00c0cf60,0);
    if (iVar8 < 0) {
      local_54 = Tooltip_TalentPrereq();
    }
  }
  local_f8[0] = '\0';
  local_1f8[0] = 0;
  uVar5 = Spell_C_GetCastTime();
  if (param_3 == 0) {
    uVar6 = Spell_C_LevelScaledPoints();
    uVar7 = UnitMana_PowerTableDword();
    uVar5 = uVar5 / uVar7;
    uVar7 = UnitMana_PowerTableDword();
    uVar6 = uVar6 / uVar7;
    iVar8 = local_14[0x1f];
    if ((iVar8 < 0) || (4 < iVar8)) {
      pcVar13 = s_HEALTH_COST_00854fc8;
    }
    else {
      pcVar13 = (&PTR_s_MANA_COST_0085416c)[iVar8];
    }
    if ((int)uVar5 < 1) {
      if (0 < (int)uVar6) {
LAB_0052e925:
        SStr_PrintfVaStack(local_178,0x80,s__s_PER_TIME_00854fbc,pcVar13);
        uVar16 = CONCAT44(uVar6,uVar5);
        uVar4 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_f8,0x80,uVar4,uVar16);
      }
    }
    else {
      if (0 < (int)uVar6) goto LAB_0052e925;
      uVar4 = FrameScript_GetText();
      SStr_CopyCapped(local_178,uVar4,0x80);
      SStr_PrintfVaStack(local_f8,0x80,local_178,uVar5);
    }
    if (((local_14[6] & 0x404U) == 0) && ((local_14[9] & 0x40000000U) == 0)) {
      local_18 = 0.0;
      local_1c = 0.0;
      Spell_C_GetMinMaxRange(&local_18,&local_1c,0);
      if (DAT_007ffd74 < local_1c) {
        if (local_18 <= DAT_007ffd74) {
          local_24 = (int)ROUND(local_1c);
          SStr_PrintfVaStack(local_78,0x20,&DAT_00835154,local_24);
        }
        else {
          local_24 = (int)ROUND(local_1c);
          local_44 = (int)ROUND(local_18);
          SStr_PrintfVaStack(local_78,0x20,s__d__d_00854fb4,local_44,local_24);
        }
        uVar4 = FrameScript_GetText();
        SStr_CopyCapped(local_178,uVar4,0x80);
        SStr_PrintfVaStack(local_1f8,0x80,local_178,local_78);
      }
    }
  }
  if (local_f8[0] == '\0') {
    SStr_CopyCapped(local_f8,local_1f8,0x80);
    local_1f8[0] = 0;
  }
  GameTooltip_AppendDoubleFontLine(local_f8,local_1f8,&DAT_00c0cf60,&DAT_00c0cf60,0);
  local_30 = local_14[0x13];
  local_34 = local_14[0x14];
  local_44 = 0;
  GetSpellModifiers_ScaleIntDiv100();
  Spell_C_ModRecoveryTime();
  local_48 = local_30;
  if (local_30 <= local_34) {
    local_48 = local_34;
  }
  if (param_3 == 0) {
    if ((local_14[0x3d] == 0x2f) || ((*(byte *)(local_14 + 6) & 0x40) != 0)) {
      local_44 = 1;
    }
    else if (local_14[0x3d] != 0x4e) {
      local_24 = Spell_C_GetDuration();
      bVar1 = 59999 < local_24;
      if (local_24 < 1) {
        if (local_24 < 0) {
          uVar4 = FrameScript_GetText();
          uVar16 = CONCAT44(0x80,uVar4);
        }
        else if ((local_14[6] & 0x404U) == 0) {
          if ((local_14[6] & 2U) == 0) {
            if ((*(byte *)(local_14 + 7) & 0x44) == 0) {
              if ((local_14[0x1f] != 0) || ((int)uVar5 < 1)) goto LAB_0052ec79;
              uVar4 = FrameScript_GetText();
              uVar16 = CONCAT44(0x80,uVar4);
            }
            else {
              uVar4 = FrameScript_GetText();
              uVar16 = CONCAT44(0x80,uVar4);
            }
          }
          else {
LAB_0052ec79:
            uVar4 = FrameScript_GetText();
            uVar16 = CONCAT44(0x80,uVar4);
          }
        }
        else {
          uVar4 = FrameScript_GetText();
          uVar16 = CONCAT44(0x80,uVar4);
        }
        SStr_CopyCapped(local_f8,uVar16);
      }
      else {
        uVar4 = FrameScript_GetText();
        SStr_CopyCapped(local_178,uVar4,0x80);
        fVar14 = _DAT_008022cc;
        if (bVar1) {
          fVar14 = _DAT_00808ff0;
        }
        SStr_PrintfVaStack(local_f8,0x80,local_178,(double)((float)local_24 / fVar14));
      }
      if (local_48 < 1) {
        local_1f8[0] = 0;
      }
      else {
        bVar1 = 59999 < local_48;
        uVar4 = FrameScript_GetText();
        SStr_CopyCapped(local_178,uVar4,0x80);
        fVar14 = _DAT_008022cc;
        if (bVar1) {
          fVar14 = _DAT_00808ff0;
        }
        SStr_PrintfVaStack(local_1f8,0x80,local_178,(double)((float)local_48 / fVar14));
      }
      GameTooltip_AppendDoubleFontLine(local_f8,local_1f8,&DAT_00c0cf60,&DAT_00c0cf60,0);
    }
  }
  local_1c = 1.4013e-45;
  if (param_5 == 0) {
    local_20 = local_14 + 0x28;
    local_18 = 1.4013e-45;
    local_24 = 2;
    do {
      piVar15 = local_2c;
      if (0 < *local_20) {
        local_40 = *local_14;
        local_3c = (int *)(local_40 >> 0x1f | 0xb0000000);
        iVar8 = ItemStats_GetOrQuery(*local_20,&local_40,Tooltip_DecPendingThenSetSpellAndReflow,local_2c,1);
        if (iVar8 == 0) {
          piVar15[0xec] = piVar15[0xec] + 1;
        }
        else {
          if (local_18 == 0.0) {
            SStr_AppendCapped(local_3f8,&DAT_0084480c,0x200);
          }
          else {
            local_18 = 0.0;
            uVar4 = FrameScript_GetText();
            SStr_CopyCapped(local_3f8,uVar4,0x200);
          }
          iVar11 = Bag_C_FindItemFixedPred(*local_20,0);
          if (iVar11 == 0) {
            SStr_AppendCapped(local_3f8,PTR_s__cffff2020_00854120,0x200);
            local_1c = 0.0;
          }
          SStr_AppendCapped(local_3f8,*(undefined4 *)(iVar8 + 8),0x200);
          if (iVar11 == 0) {
            SStr_AppendCapped(local_3f8,&DAT_00844538,0x200);
          }
        }
      }
      local_20 = local_20 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    if ((local_18 == 0.0) && ((local_1c == 0.0 || (param_3 == 0)))) {
      GameTooltip_AppendLineLeftNull(local_3f8,&DAT_00c0cf60,0);
    }
  }
  if ((((*(byte *)(local_14 + 0xd) & 0x10) == 0) &&
      (local_1c = (float)local_14[0x3a], -1 < (int)local_1c)) &&
     (local_20 = (int *)local_14[0x3b], local_20 != (int *)0x0)) {
    uVar5 = 0;
    local_5f8[0] = '\0';
    local_24 = 0;
    pfVar12 = DAT_00c0dba4;
    if (DAT_00c0dba8 != 0) {
      do {
        if (((int)uVar5 < 0) || (pfVar9 = pfVar12, (int)DAT_00c0dba8 <= (int)uVar5)) {
          pfVar9 = (float *)0x0;
        }
        if ((*pfVar9 == local_1c) && ((int *)pfVar9[1] == local_20)) {
          SStr_CopyCapped(local_5f8,pfVar9[DAT_00c0e080 + 2],0x200);
          local_24 = 1;
          break;
        }
        uVar5 = uVar5 + 1;
        pfVar12 = pfVar12 + 0xc;
      } while (uVar5 < DAT_00c0dba8);
    }
    local_18 = 1.4013e-45;
    local_1c = 1.4013e-45;
    if ((local_14[9] & 0x400U) == 0) {
      iVar8 = (-(uint)((local_14[9] & 0x1000000U) != 0) & 0x10001) - 1;
    }
    else {
      iVar8 = 0x8000;
    }
    iVar8 = Bag_FindItemMatchingClassMask(local_14,iVar8);
    if (iVar8 == 0) {
      local_1c = 0.0;
    }
    fVar14 = (float)(uint)(iVar8 != 0);
    if (((local_14[9] & 0x1000400U) == 0x1000400) &&
       (iVar8 = Bag_FindItemMatchingClassMask(local_14,0x10000), iVar8 == 0)) {
      fVar14 = 0.0;
      local_1c = 0.0;
    }
    local_3c = DAT_00c0db94;
    local_20 = (int *)0x0;
    if (DAT_00c0db94 != (int *)0x0) {
      iVar8 = 0;
      do {
        if (((((-1 < iVar8) && ((int)local_20 < (int)DAT_00c0db94)) &&
             (piVar15 = (int *)(DAT_00c0db90 + iVar8), piVar15 != (int *)0x0)) &&
            ((*piVar15 == local_14[0x3a] && ((local_14[0x3b] & 1 << ((byte)piVar15[1] & 0x1f)) != 0)
             ))) && (local_24 == 0)) {
          if (local_18 == 0.0) {
            SStr_AppendCapped(local_5f8,&DAT_0084480c,0x200);
          }
          else {
            local_18 = 0.0;
          }
          pcVar13 = (char *)piVar15[DAT_00c0e080 + 0x13];
          if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
            pcVar13 = (char *)piVar15[DAT_00c0e080 + 10];
          }
          SStr_AppendCapped(local_5f8,pcVar13,0x200);
        }
        local_20 = (int *)((int)local_20 + 1);
        iVar8 = iVar8 + 0x74;
        fVar14 = local_1c;
      } while (local_20 < local_3c);
    }
    if (param_5 != 0) {
      fVar14 = 1.4013e-45;
    }
    if ((local_5f8[0] != '\0') && ((fVar14 == 0.0 || (param_3 == 0)))) {
      uVar4 = FrameScript_GetText();
      SStr_CopyCapped(local_178,uVar4,0x80);
      SStr_PrintfVaStack(local_7f8,0x200,local_178,local_5f8);
      puVar10 = &DAT_00c0cf60;
      if (fVar14 == 0.0) {
        puVar10 = (undefined4 *)&DAT_00c0d390;
      }
      GameTooltip_AppendLineLeftNull(local_7f8,puVar10,1);
    }
  }
  if (local_14[0xb] != 0) {
    local_20 = (int *)(local_14[8] & 0x80000);
    local_18 = 1.4013e-45;
    if (local_20 == (int *)0x0) {
      piVar15 = (int *)0x0;
      local_3c = DAT_00c0d770;
      if (DAT_00c0d770 != (int *)0x0) {
        local_24 = 0;
        do {
          if (((((local_14[0xb] & 1 << ((byte)piVar15 & 0x1f)) != 0) && (-1 < local_24)) &&
              ((int)piVar15 < (int)DAT_00c0d770)) &&
             (((iVar8 = DAT_00c0d76c + local_24, iVar8 != 0 &&
               (pcVar13 = *(char **)(iVar8 + 8 + DAT_00c0e080 * 4), pcVar13 != (char *)0x0)) &&
              (*pcVar13 != '\0')))) {
            if (local_18 == 0.0) {
              SStr_AppendCapped(local_5f8,&DAT_0084480c,0x200);
              SStr_AppendCapped(local_5f8,*(undefined4 *)(iVar8 + 8 + DAT_00c0e080 * 4),0x200);
            }
            else {
              SStr_CopyCapped(local_5f8,pcVar13,0x200);
              local_18 = 0.0;
            }
          }
          piVar15 = (int *)((int)piVar15 + 1);
          local_24 = local_24 + 0x38;
        } while (piVar15 < local_3c);
      }
    }
    if (local_38 == 0) {
LAB_0052f226:
      bVar1 = true;
    }
    else {
      cVar2 = *(char *)(*(int *)(local_38 + 0x110) + 0x212);
      if (cVar2 == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = 1 << (cVar2 - 1U & 0x1f);
      }
      if (((local_14[0xb] & uVar5) != 0) ||
         ((local_20 != (int *)0x0 && (cVar2 = Unit_C_ShapeshiftBit0Clear(), cVar2 == '\0')))) goto LAB_0052f226;
      bVar1 = false;
    }
    if ((local_18 == 0.0) && ((!bVar1 || (param_3 == 0)))) {
      uVar4 = FrameScript_GetText();
      SStr_CopyCapped(local_178,uVar4,0x80);
      SStr_PrintfVaStack(local_f8,0x80,local_178,local_5f8);
      puVar10 = &DAT_00c0cf60;
      if (!bVar1) {
        puVar10 = (undefined4 *)&DAT_00c0d390;
      }
      GameTooltip_AppendLineLeftNull(local_f8,puVar10,0);
    }
  }
  piVar15 = local_14;
  if (local_14[0xaa] != 0) {
    iVar8 = local_14[0xab];
    iVar11 = Faction_IndexedBarSum();
    local_1c = (float)(uint)(*(int *)(&DAT_0080928c + iVar8 * 4) <= iVar11);
    if ((local_1c == 0.0) || (param_3 == 0)) {
      iVar11 = piVar15[0xaa];
      if ((iVar11 < 0) || (DAT_00c0dd54 < iVar11)) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(DAT_00c0dd50 + iVar11 * 4);
      }
      SStr_PrintfVaStack(local_178,0x80,s_FACTION_STANDING_LABEL_d_0084b5dc,iVar8 + 1);
      if (iVar11 == 0) {
        pcVar13 = s_UNKNOWN_00838044;
      }
      else {
        pcVar13 = *(char **)(iVar11 + 0x4c + DAT_00c0e080 * 4);
      }
      uVar4 = Unit_C_FrameScriptTextByByte7a();
      uVar16 = CONCAT44(uVar4,pcVar13);
      uVar4 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_f8,0x80,uVar4,uVar16);
      puVar10 = &DAT_00c0cf60;
      if (local_1c == 0.0) {
        puVar10 = (undefined4 *)&DAT_00c0d390;
      }
      GameTooltip_AppendLineLeftNull(local_f8,puVar10,0);
    }
  }
  if (param_5 == 0) {
    local_20 = local_14 + 0x2a;
    local_18 = 1.4013e-45;
    local_1c = 1.4013e-45;
    local_24 = 8;
    do {
      piVar15 = local_2c;
      if (0 < *local_20) {
        local_40 = *local_14;
        local_3c = (int *)(local_40 >> 0x1f | 0xb0000000);
        iVar8 = ItemStats_GetOrQuery(*local_20,&local_40,Tooltip_DecPendingThenSetSpellAndReflow,local_2c,1);
        if (iVar8 == 0) {
          piVar15[0xec] = piVar15[0xec] + 1;
        }
        else {
          if (local_18 == 0.0) {
            SStr_AppendCapped(local_3f8,&DAT_0084480c,0x200);
          }
          else {
            local_18 = 0.0;
            uVar4 = FrameScript_GetText();
            SStr_CopyCapped(local_3f8,uVar4,0x200);
          }
          piVar15 = local_20;
          if (local_20[8] < 2) {
            SStr_CopyCapped(local_178,*(undefined4 *)(iVar8 + 8),0x80);
          }
          else {
            SStr_PrintfVaStack(local_178,0x80,s__s___d__00854b30,*(undefined4 *)(iVar8 + 8));
          }
          iVar8 = Bag_C_FindItemFixedPred(*piVar15,0);
          if (iVar8 == 0) {
            SStr_AppendCapped(local_3f8,PTR_s__cffff2020_00854120,0x200);
            local_1c = 0.0;
          }
          SStr_AppendCapped(local_3f8,local_178,0x200);
          if (iVar8 == 0) {
            SStr_AppendCapped(local_3f8,&DAT_00844538,0x200);
          }
        }
      }
      local_20 = local_20 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    if ((local_18 == 0.0) && ((local_1c == 0.0 || (param_3 == 0)))) {
      GameTooltip_AppendLineLeftNull(local_3f8,&DAT_00c0cf60,1);
    }
  }
  uVar4 = 0;
  local_38 = 0;
  piVar15 = local_2c;
  if ((param_4 != 0) && (59999 < local_48)) {
    FormatDurationMilliseconds(param_4,s_ITEM_COOLDOWN_TIME_00854adc,0,1);
    piVar15 = local_2c;
    GameTooltip_AppendLineLeftNull(local_f8,&DAT_00c0cf60,0);
    uVar4 = 1;
    local_38 = 1;
  }
  piVar3 = local_14;
  if (param_3 != 0) {
    piVar15[0x34] = 1;
    (**(code **)(*piVar15 + 0x88))();
    return uVar4;
  }
  iVar8 = local_14[0x3d];
  if ((iVar8 == 0x4e) ||
     ((local_44 != 0 && (((iVar8 == 0x14 || (iVar8 == 0x17)) || (iVar8 == 0x16)))))) {
    switch(iVar8) {
    case 0x14:
      fVar14 = *(float *)(*(int *)(local_28 + 0xe68) + 0xe5c);
      pcVar13 = s_CHANCE_TO_DODGE_00854e44;
      break;
    default:
      goto switchD_0052f5f0_caseD_15;
    case 0x16:
      fVar14 = *(float *)(*(int *)(local_28 + 0xe68) + 0xe60);
      pcVar13 = s_CHANCE_TO_PARRY_00854e24;
      break;
    case 0x17:
      fVar14 = *(float *)(*(int *)(local_28 + 0xe68) + 0xe58);
      pcVar13 = s_CHANCE_TO_BLOCK_00854e34;
      break;
    case 0x4e:
      fVar14 = *(float *)(*(int *)(local_28 + 0xe68) + 0xe64);
      pcVar13 = s_CHANCE_TO_CRIT_00854e14;
    }
    if (*pcVar13 != '\0') {
      dVar18 = (double)fVar14;
      uVar4 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_f8,0x80,uVar4,dVar18);
      GameTooltip_AppendLineLeftNull(local_f8,&DAT_00c0cf60,0);
      local_38 = 1;
    }
  }
switchD_0052f5f0_caseD_15:
  if ((*(byte *)(piVar3 + 7) & 2) != 0) {
    uVar4 = FrameScript_GetText();
    SStr_CopyCapped(local_178,uVar4,0x80);
    GameTooltip_AppendLineLeftNull(local_178,&DAT_00c0cf60,0);
  }
  pcVar13 = (char *)piVar3[DAT_00c0e080 + 0x8a];
  if ((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) {
    Spell_ExpandDescText(0x400,param_5,0,0,1,0);
    GameTooltip_AppendLineColorC0d3e8(local_9f8,0,1);
  }
  if ((param_7 != 0) && (local_54 != 0)) {
    uVar4 = **(undefined4 **)(local_28 + 8);
    local_3c = (int *)(*(undefined4 **)(local_28 + 8))[1];
    lVar17 = TheActivePlayerGetter();
    if ((lVar17 == CONCAT44(local_3c,uVar4)) &&
       (((*(int *)(*(int *)(local_28 + 0xe68) + 0xe48) != 0 && (local_50 != local_4c)) &&
        (cVar2 = Unit_TestSpellIdBitOrScan(), cVar2 == '\0')))) {
      uVar16 = 0xc0d3ac;
      uVar4 = FrameScript_GetText(0);
      GameTooltip_AppendLineLeftNull(uVar4,uVar16);
    }
  }
  piVar15[0x34] = 1;
  (**(code **)(*piVar15 + 0x88))();
  return local_38;
}

