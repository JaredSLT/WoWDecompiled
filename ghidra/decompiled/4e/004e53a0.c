
undefined4 __fastcall ActionBarFrame_IsCurrentAction(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  if (((-1 < (int)param_1) && (param_1 < 0x78)) && ((&DAT_00bc6980)[param_1] != 0)) {
    if (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000) {
      puVar2 = (undefined4 *)Spell_C_GetInflightTargetGuid();
      iVar3 = TheTypedLookup(*puVar2,puVar2[1],0xcd);
      if (iVar3 != 0) {
        uVar4 = (&DAT_00bc6980)[param_1];
        if ((uVar4 == 0) || ((uVar4 & 0xf0000000) != 0x80000000)) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 & 0x7fffffff;
        }
        if (*(uint *)(*(int *)(iVar3 + 8) + 0xc) == uVar4) {
          return 1;
        }
      }
    }
    else {
      iVar3 = ActionBar_SlotRowF4Is4e();
      if (iVar3 == 0) {
        iVar3 = ActionBar_SpellFromSlotTag();
        if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
           ((piVar1 = *(int **)(DAT_00c0d788 + iVar3 * 4), piVar1 != (int *)0x0 && (param_1 == 0))))
        {
          iVar3 = *piVar1;
          iVar5 = Spell_C_GetCastSpellId();
          if ((iVar5 == iVar3) || (iVar3 = *piVar1, iVar5 = Spell_C_GetTargetingSpellId(), iVar5 == iVar3)) {
            return 1;
          }
          uVar9 = 0x90;
          uVar7 = TheActivePlayerGetter(0x90);
          iVar3 = TheTypedLookup(uVar7,uVar9);
          if ((iVar3 != 0) && (piVar1[0x3d] == 0x2f)) {
            if (piVar1[0x6a] == 0) {
              iVar5 = SkillLineAbility_FindValue(*piVar1);
              if ((iVar5 != 0) && (DAT_00bde040 == *(int *)(iVar5 + 4))) {
                return 1;
              }
            }
            else if (DAT_00bdcfb8 == piVar1[0x6a]) {
              return 1;
            }
          }
          uVar4 = 0;
          piVar6 = piVar1 + 0x5b;
          while (*piVar6 != 0x24) {
            uVar4 = uVar4 + 1;
            piVar6 = piVar6 + 1;
            if (2 < uVar4) {
              return 0;
            }
          }
          if (piVar1[uVar4 + 0x6a] == 0) {
            return 0;
          }
          if (iVar3 == 0) {
            return 0;
          }
          if ((uint)*(byte *)(*(int *)(iVar3 + 0x110) + 0x212) != piVar1[uVar4 + 0x6a]) {
            return 0;
          }
          return 1;
        }
      }
      else {
        uVar9 = 0x90;
        uVar7 = TheActivePlayerGetter(0x90);
        iVar3 = TheTypedLookup(uVar7,uVar9);
        if ((iVar3 != 0) && (lVar8 = Guid_ReadQword(), lVar8 != 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

