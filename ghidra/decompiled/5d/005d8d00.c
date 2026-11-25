
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Item_C_Use(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (((*(uint *)(uVar3 + 8) >> 2 & 1) != 0) || ((*(byte *)(param_1 + 0x314) & 1) != 0))
  goto LAB_005d9275;
  local_30 = 0;
  local_2c = 0;
  local_14 = param_1;
  local_18 = ItemStats_GetOrQuery(*(undefined4 *)(uVar3 + 0xc),&local_30,0,0,0);
  uVar3 = 0;
  if (local_18 == 0) goto LAB_005d9275;
  uVar10 = 0x27e;
  uVar8 = TheActivePlayerGetter(0x27e);
  piVar2 = (int *)TheTypedLookup(uVar8,uVar10);
  uVar3 = 0;
  if (piVar2 == (int *)0x0) goto LAB_005d9275;
  if ((*(uint *)(local_18 + 0x20) & 0x200) != 0) {
    if ((*(byte *)(*(int *)(param_1 + 0x114) + 0x3c) & 8) == 0) {
      uVar3 = Player_C_SelectWrapItem();
      return uVar3 & 0xffffff00;
    }
    uVar3 = Player_C_UnwrapGift(param_1);
    return uVar3 & 0xffffff00;
  }
  if (*(int *)(local_18 + 0x1a8) != 0) {
    local_30 = **(undefined4 **)(param_1 + 8);
    local_2c = (*(undefined4 **)(param_1 + 8))[1];
    uVar3 = Player_C_SendQuestQuery186(&local_30,*(int *)(local_18 + 0x1a8));
    return uVar3 & 0xffffff00;
  }
  local_20 = 0x1d1;
  iVar4 = Spell_TestUnitCanUseRecord(local_18,&local_20);
  if (iVar4 == 0) {
    iVar4 = local_20;
    if (local_20 == 2) {
      uVar3 = Player_C_FormatIndexedMessage(2,*(undefined4 *)(local_18 + 0x3c));
      return uVar3 & 0xffffff00;
    }
  }
  else {
    if (*(int *)(local_18 + 0x19c) != 0) {
      local_30 = **(undefined4 **)(param_1 + 8);
      local_2c = (*(undefined4 **)(param_1 + 8))[1];
      uVar3 = ItemTextFrame_SetGuid();
      return uVar3 & 0xffffff00;
    }
    if (*(int *)(*(int *)(param_1 + 0x114) + 0x9c) != 0) {
      local_30 = **(undefined4 **)(param_1 + 8);
      local_2c = (*(undefined4 **)(param_1 + 8))[1];
      uVar3 = ItemTextFrame_SetGuid();
      return uVar3 & 0xffffff00;
    }
    if (DAT_00b4b3e4 == 0) {
      local_1c = (int *)0x0;
      iVar4 = Item_C_Trigger0SpellId();
      if (((-1 < iVar4) && (iVar4 <= DAT_00c0d78c)) &&
         (local_24 = *(int *)(DAT_00c0d788 + iVar4 * 4), local_24 != 0)) {
        if (((*(uint *)(piVar2[0x44] + 0xa0) >> 0x17 & 1) != 0) &&
           (cVar1 = Unit_C_FindFearMechanic(0), param_1 = local_14, cVar1 != '\0')) {
          local_1c = (int *)0x1;
        }
        if (((*(uint *)(piVar2[0x44] + 0xa0) >> 0x16 & 1) != 0) &&
           (cVar1 = Unit_C_FindConfuseMechanic(0), param_1 = local_14, cVar1 != '\0')) {
          local_1c = (int *)0x1;
        }
        if (((*(int *)(piVar2[0x44] + 0x10) != 0 || *(int *)(piVar2[0x44] + 0x14) != 0) &&
            (cVar1 = Unit_C_FindCharmMechanic(0), param_1 = local_14, cVar1 != '\0')) ||
           (local_1c != (int *)0x0)) goto LAB_005d8f76;
      }
      iVar4 = 0x7f;
    }
    else {
LAB_005d8f76:
      if ((*(uint *)(local_18 + 0x20) & 4) != 0) {
        uVar3 = Player_C_SendOpenItem(param_1);
        return uVar3 & 0xffffff00;
      }
      if ((*(uint *)(local_18 + 0x20) & 0x2000) != 0) {
        uVar3 = Player_C_SendPetitionShowSignatures(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
        return uVar3 & 0xffffff00;
      }
      iVar4 = Item_C_HasTrigger0Spell();
      uVar3 = 0;
      if (iVar4 == 0) goto LAB_005d9275;
      iVar4 = ItemStats_GetInventoryType();
      if (iVar4 == 0) {
LAB_005d9105:
        cVar1 = Unit_C_ShapeshiftBit0Clear();
        if ((((cVar1 == '\0') || (DAT_00c0d778 < (int)(uint)*(byte *)(piVar2[0x44] + 0x212))) ||
            ((iVar4 = *(int *)(DAT_00c0d774 + (uint)*(byte *)(piVar2[0x44] + 0x212) * 4), iVar4 == 0
             || (uVar3 = *(uint *)(iVar4 + 0x2c), (uVar3 & 8) != 0)))) ||
           (((uVar3 & 0x40) != 0 && (iVar4 = ItemStats_GetInventoryType(), iVar4 != 0)))) {
          local_1c = (int *)Item_C_Trigger0SpellId();
          if ((-1 < (int)local_1c) &&
             ((((int)local_1c <= DAT_00c0d78c &&
               (iVar4 = *(int *)(DAT_00c0d788 + (int)local_1c * 4), iVar4 != 0)) &&
              (*(int *)(iVar4 + 0x1d8) != 0)))) {
            local_24 = piVar2[0x44];
            uVar3 = 0;
            piVar2 = (int *)(local_24 + 0xa4);
            do {
              if ((int *)*piVar2 == local_1c) {
                uVar7 = uVar3 & 0x80000001;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
                }
                if ((*(byte *)((int)uVar3 / 2 + 0x164 + local_24) >> (((byte)uVar7 & 7) << 2) & 1)
                    != 0) {
                  uVar3 = Spell_C_SendCancelAura();
                  return uVar3 & 0xffffff00;
                }
              }
              uVar3 = uVar3 + 1;
              piVar2 = piVar2 + 1;
            } while ((int)uVar3 < 0x30);
          }
          if (((*(int *)(local_18 + 0x194) == 3) && (cVar1 = Item_C_BindBitOrSpell5c(), cVar1 == '\0')) &&
             (param_3 == 0)) {
            DAT_00c4c240 = **(undefined4 **)(local_14 + 8);
            DAT_00c4c244 = (*(undefined4 **)(local_14 + 8))[1];
            _DAT_00c4c1d0 = *param_2;
            _DAT_00c4c1d4 = param_2[1];
            uVar3 = FrameScript_SignalEvent();
            return uVar3 & 0xffffff00;
          }
          uVar3 = Player_C_TryCast(*param_2,param_2[1]);
          return uVar3;
        }
        iVar4 = 0x15e;
      }
      else {
        local_28 = *(int *)(*(int *)(param_1 + 0x114) + 8);
        local_24 = *(int *)(*(int *)(param_1 + 0x114) + 0xc);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == CONCAT44(local_24,local_28)) {
          iVar4 = *(int *)(param_1 + 0x114);
          if ((((*(byte *)(iVar4 + 0x3c) & 8) != 0) || (*(int *)(iVar4 + 0xa4) == 0)) ||
             (((*(byte *)(iVar4 + 0x3c) & 8) == 0 && (*(int *)(iVar4 + 0xa0) != 0)))) {
            local_28 = **(int **)(param_1 + 8);
            local_24 = (*(int **)(param_1 + 8))[1];
            puVar5 = (uint *)(**(code **)(*piVar2 + 0x10))();
            uVar3 = 0;
            if (*puVar5 != 0) {
              local_1c = (int *)puVar5[1];
              do {
                if ((*local_1c == local_28) && (local_1c[1] == local_24)) {
                  if (uVar3 == 0xf) {
                    if (((*(uint *)(piVar2[0x44] + 0xa0) & 0x200000) == 0) ||
                       (pcVar6 = (char *)(**(code **)(*piVar2 + 0x98))(0,1), pcVar6 == (char *)0x0))
                    break;
                    cVar1 = *pcVar6;
                  }
                  else {
                    if (uVar3 != 0x10) {
                      if (0x16 < (int)uVar3) goto LAB_005d9268;
                      break;
                    }
                    if (((*(uint *)(piVar2[0x44] + 0xa0) & 0x200000) == 0) ||
                       (((pcVar6 = (char *)(**(code **)(*piVar2 + 0x98))(0,1), pcVar6 != (char *)0x0
                         && (*pcVar6 == '\x02')) ||
                        (pcVar6 = (char *)(**(code **)(*piVar2 + 0x98))(1,1), pcVar6 == (char *)0x0)
                        ))) break;
                    cVar1 = *pcVar6;
                  }
                  if (cVar1 == '\x02') {
                    iVar4 = 0x16b;
                    goto LAB_005d926d;
                  }
                  break;
                }
                uVar3 = uVar3 + 1;
                local_1c = local_1c + 2;
              } while (uVar3 < *puVar5);
            }
            goto LAB_005d9105;
          }
          iVar4 = 0x193;
        }
        else {
LAB_005d9268:
          iVar4 = 0x9d;
        }
      }
    }
  }
LAB_005d926d:
  uVar3 = Player_C_FormatIndexedMessage(iVar4);
LAB_005d9275:
  return uVar3 & 0xffffff00;
}

