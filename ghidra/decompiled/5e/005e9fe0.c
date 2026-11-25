
void __thiscall Player_RemoveLearnedSpell(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  if (DAT_00c0d78c < param_2) {
    HText_FormatOrError57(1,2,s_NOSPELLIDFOUND__d_0085fa24,param_2);
    return;
  }
  if ((-1 < param_2) && (iVar8 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar8 != 0)) {
    bVar11 = param_3 == 0;
    if ((*(byte *)(iVar8 + 0x18) & 0x20) != 0) {
      iVar1 = SkillLineAbility_FindValue(param_2);
      if (((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 4), iVar1 < 0)) || (DAT_00c0d930 < iVar1)) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = *(uint **)(DAT_00c0d92c + iVar1 * 4);
      }
      if (puVar7 != (uint *)0x0) {
        uVar6 = *puVar7;
        if (*(uint *)(param_1 + 0x1c98) != 0xffffffff) {
          puVar7 = *(uint **)(*(int *)(param_1 + 0x1c90) +
                              (*(uint *)(param_1 + 0x1c98) & uVar6) * 0xc + 8);
          if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
            puVar7 = (uint *)0x0;
          }
          while( true ) {
            if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) goto LAB_005ea170;
            if (*puVar7 == uVar6) break;
            iVar1 = TSExplicitList_TRADESKILLLINE_OffsetOrHead(puVar7);
            puVar7 = *(uint **)(iVar1 + 4);
          }
          uVar6 = puVar7[7];
          if (uVar6 != 0) {
            piVar4 = (int *)(puVar7[8] + uVar6 * 4);
            uVar2 = uVar6;
            goto LAB_005ea0f7;
          }
        }
      }
LAB_005ea170:
      bVar11 = false;
    }
    iVar1 = *(int *)(iVar8 + 0xc);
    if (iVar1 < 1) {
      if ((bVar11) && (-1 < *(char *)(iVar8 + 0x18))) {
        Player_C_FormatIndexedMessage(0x14a,*(undefined4 *)(iVar8 + 0x1e0 + DAT_00c0e080 * 4));
      }
    }
    else {
      uVar6 = *(uint *)(iVar1 * 0x10 + 0x1cd4 + param_1);
      bVar11 = false;
      uVar2 = 0;
      if (uVar6 != 0) {
        do {
          iVar8 = *(int *)(iVar1 * 0x10 + param_1 + 0x1cd8);
          if (bVar11) {
            *(undefined4 *)(iVar8 + uVar2 * 4 + -4) = *(undefined4 *)(iVar8 + uVar2 * 4);
          }
          else if (*(int *)(iVar8 + uVar2 * 4) == param_2) {
            bVar11 = true;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar6);
        if (bVar11) {
          iVar8 = (iVar1 + 0x1cd) * 0x10;
          puVar7 = (uint *)(iVar8 + param_1);
          uVar2 = uVar6 - 1;
          if ((*(uint *)(iVar8 + 4 + param_1) < uVar2) && (*puVar7 < uVar2)) {
            uVar5 = puVar7[3];
            if (uVar5 == 0) {
              if (uVar2 < 0x40) {
                uVar5 = uVar2;
                for (uVar6 = uVar6 - 2 & uVar2; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
                  uVar5 = uVar6;
                }
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
              }
              else {
                puVar7[3] = 0x40;
                uVar5 = 0x40;
              }
            }
            uVar6 = uVar2;
            if (uVar2 % uVar5 != 0) {
              uVar6 = (uVar5 - uVar2 % uVar5) + uVar2;
            }
            PtrVec_H_SetCapExact(uVar6);
          }
          puVar7[1] = uVar2;
          CraftInfo_RebuildAlloc16();
        }
      }
    }
    SpellBook_RemoveSpell();
    ActionBar_ClearSpellSlots();
    if (param_3 == 0) {
      Player_C_RefreshTrainerList();
      Player_C_TalentPointsSpent();
    }
    if (param_2 == DAT_00c4d770) {
      DAT_00c4d770 = 0;
    }
    iVar8 = SpellAction_ReturnStoredSpell();
    if (param_2 == iVar8) {
      Player_C_DropSpellCursor();
    }
  }
  return;
LAB_005ea0f7:
  piVar4 = piVar4 + -1;
  uVar2 = uVar2 - 1;
  if (*piVar4 != param_2) goto code_r0x005ea102;
  uVar6 = uVar6 - 1;
  if (uVar2 < uVar6) {
    puVar9 = (undefined4 *)(puVar7[8] + 4 + uVar2 * 4);
    puVar10 = (undefined4 *)(puVar7[8] + uVar2 * 4);
    for (uVar5 = uVar6 - uVar2 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
  }
  if ((puVar7[7] < uVar6) && (puVar7[6] < uVar6)) {
    uVar2 = puVar7[9];
    if (uVar2 == 0) {
      uVar2 = HashGrow_Pow2Clamp64(uVar6);
    }
    uVar3 = HashGrow_AlignUp(uVar6,uVar2);
    PtrVec_H_SetCapExact(uVar3);
  }
  puVar7[7] = uVar6;
  TradeSkillFrame_RebuildRecipes();
  goto LAB_005ea170;
code_r0x005ea102:
  if (uVar2 == 0) goto LAB_005ea170;
  goto LAB_005ea0f7;
}

