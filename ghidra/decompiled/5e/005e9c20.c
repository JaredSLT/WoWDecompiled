
void __thiscall
Player_ApplyLearnedSpell(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  
  if (DAT_00c0d78c < (int)param_2) {
    HText_FormatOrError57(1,2,s_NOSPELLIDFOUND__d_0085fa24,param_2);
    return;
  }
  if (param_5 != 0) {
    SpellBook_LearnSpell(0);
  }
  if ((int)param_2 < 0) {
    return;
  }
  if (DAT_00c0d78c < (int)param_2) {
    return;
  }
  iVar2 = *(int *)(DAT_00c0d788 + param_2 * 4);
  if (iVar2 == 0) {
    return;
  }
  if ((*(byte *)(iVar2 + 0x18) & 0x20) == 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 < 1) {
      piVar9 = (int *)(iVar2 + 0xf4);
      if (*(int *)(iVar2 + 0xf4) == 0x2f) {
        *(uint *)(param_1 + 0x1d10 + *(int *)(iVar2 + 0x1a8) * 4) = param_2;
      }
      else if (*(int *)(iVar2 + 0xf4) == 0x65) {
        Spell_C_SetAutorepeatAux();
      }
      else {
        uVar7 = 0;
        do {
          if (*piVar9 == 0x3c) {
            if ((-1 < (int)uVar7) && (uVar7 = 0, piVar9 = DAT_00c0db90, DAT_00c0db94 != 0))
            goto LAB_005e9e86;
            break;
          }
          uVar7 = uVar7 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar7 < 3);
      }
    }
    else {
      uVar7 = *(uint *)(iVar3 * 0x10 + 0x1cd4 + param_1);
      iVar1 = iVar3 * 0x10 + param_1;
      uVar4 = 0;
      if (uVar7 != 0) {
        puVar10 = *(uint **)(iVar1 + 0x1cd8);
        do {
          if (*puVar10 == param_2) break;
          uVar4 = uVar4 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar4 < uVar7);
      }
      if (uVar4 == uVar7) {
        iVar3 = (iVar3 + 0x1cd) * 0x10;
        puVar10 = (uint *)(iVar3 + param_1);
        uVar4 = uVar7 + 1;
        if ((*(uint *)(iVar3 + 4 + param_1) < uVar4) && (*puVar10 < uVar4)) {
          uVar5 = puVar10[3];
          if (uVar5 == 0) {
            uVar5 = HashGrow_Pow2Clamp64(uVar4);
          }
          uVar6 = HashGrow_AlignUp(uVar4,uVar5);
          PtrVec_H_SetCapExact(uVar6);
        }
        puVar10[1] = uVar4;
        *(uint *)(*(int *)(iVar1 + 0x1cd8) + uVar7 * 4) = param_2;
      }
      CraftInfo_RebuildAlloc16();
    }
  }
  else {
    iVar3 = SkillLineAbility_FindValue(param_2);
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 < 0)) || (DAT_00c0d930 < iVar3)) {
      param_4 = (uint *)0x0;
    }
    else {
      param_4 = *(uint **)(DAT_00c0d92c + iVar3 * 4);
    }
    if (param_4 != (uint *)0x0) {
      uVar7 = *param_4;
      if (*(uint *)(param_1 + 0x1c98) != 0xffffffff) {
        puVar10 = *(uint **)(*(int *)(param_1 + 0x1c90) +
                             (*(uint *)(param_1 + 0x1c98) & uVar7) * 0xc + 8);
        if ((((uint)puVar10 & 1) != 0) || (puVar10 == (uint *)0x0)) {
          puVar10 = (uint *)0x0;
        }
        while ((((uint)puVar10 & 1) == 0 && (puVar10 != (uint *)0x0))) {
          if (*puVar10 == uVar7) goto LAB_005e9d51;
          iVar3 = TSExplicitList_TRADESKILLLINE_OffsetOrHead(puVar10);
          puVar10 = *(uint **)(iVar3 + 4);
        }
      }
      uVar7 = *param_4;
      puVar10 = (uint *)HashInsert_Mask3_Chain13(uVar7,0,0);
      *(undefined1 *)(puVar10 + 5) = param_2._3_1_;
      *puVar10 = uVar7;
LAB_005e9d51:
      HTagPtrVec_GrowByExtraCount(1,1);
      uVar7 = puVar10[7];
      puVar10[7] = uVar7 + 1;
      *(uint *)(puVar10[8] + uVar7 * 4) = param_2;
    }
    TradeSkillFrame_RebuildRecipes();
  }
LAB_005e9fb7:
  Player_C_RefreshTrainerList();
  Player_C_TalentPointsSpent();
  if (*(int *)(iVar2 + 0xf4) == 0x28) {
    DAT_00c4d770 = param_2;
  }
  return;
  while( true ) {
    uVar7 = uVar7 + 1;
    piVar9 = piVar9 + 0x1d;
    if (DAT_00c0db94 <= uVar7) break;
LAB_005e9e86:
    if (((int)uVar7 < 0) || (piVar8 = piVar9, (int)DAT_00c0db94 <= (int)uVar7)) {
      piVar8 = (int *)0x0;
    }
    if (((0 < *piVar8) && (*piVar8 == *(int *)(iVar2 + 0xe8))) &&
       (1 << ((byte)piVar8[1] & 0x1f) == *(int *)(iVar2 + 0xec))) {
      uVar7 = piVar8[0x1c];
      if (uVar7 != 0) {
        if (*(uint *)(param_1 + 0x1cc0) == 0xffffffff) goto LAB_005e9f2e;
        puVar10 = *(uint **)(*(int *)(param_1 + 0x1cb8) +
                             (*(uint *)(param_1 + 0x1cc0) & uVar7) * 0xc + 8);
        if ((((uint)puVar10 & 1) != 0) || (puVar10 == (uint *)0x0)) {
          puVar10 = (uint *)0x0;
        }
        goto LAB_005e9f04;
      }
      break;
    }
  }
  goto LAB_005e9fb7;
LAB_005e9f04:
  if ((((uint)puVar10 & 1) != 0) || (puVar10 == (uint *)0x0)) goto LAB_005e9f2e;
  if (*puVar10 == uVar7) goto LAB_005e9fae;
  puVar10 = *(uint **)((int)puVar10 +
                      *(int *)(*(int *)(param_1 + 0x1cb8) +
                              (uVar7 & *(uint *)(param_1 + 0x1cc0)) * 0xc) + 4);
  goto LAB_005e9f04;
LAB_005e9f2e:
  if (*(int *)(param_1 + 0x1cc0) == -1) {
    *(undefined4 *)(param_1 + 0x1cc0) = 3;
    TSExplicitList_PROFICIENCYSPELL_SetCount(4);
    uVar4 = 0;
    do {
      Player_RebindLearnedSpellBase(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= *(uint *)(param_1 + 0x1cc0));
  }
  uVar4 = *(uint *)(param_1 + 0x1cc0) & uVar7;
  iVar3 = HashGrow_Chain13_Cap1fff(uVar4);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x1cc0) & uVar7;
  }
  puVar10 = (uint *)(**(code **)(*(int *)(param_1 + 0x1c9c) + 4))
                              (*(int *)(param_1 + 0x1cb8) + uVar4 * 0xc,0,0);
  PROFICIENCYSPELL_SpliceLink(puVar10,2,0);
  *(undefined1 *)(puVar10 + 5) = param_2._3_1_;
  *puVar10 = uVar7;
LAB_005e9fae:
  puVar10[6] = param_2;
  goto LAB_005e9fb7;
}

