
undefined4 __fastcall Spell_C_CanCastOnTarget(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined1 local_14 [4];
  undefined4 *local_10;
  int local_8;
  
  uVar6 = 0x90;
  *param_2 = 0;
  local_10 = param_2;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xf4) == 0x2f) {
      return 1;
    }
    cVar1 = Unit_C_IsDeadOrGhost();
    if ((cVar1 == '\0') || ((*(uint *)(param_1 + 0x18) & 0x800000) != 0)) {
      if (DAT_00b4b3e4 == 0) {
        local_8 = 0;
        if (((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x17 & 1) != 0) &&
           (cVar1 = Unit_C_FindFearMechanic(0), cVar1 != '\0')) {
          local_8 = 1;
        }
        if (((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x16 & 1) != 0) &&
           (cVar1 = Unit_C_FindConfuseMechanic(0), cVar1 != '\0')) {
          local_8 = 1;
        }
        if (((*(int *)(*(int *)(iVar2 + 0x110) + 0x10) == 0 &&
              *(int *)(*(int *)(iVar2 + 0x110) + 0x14) == 0) ||
            (cVar1 = Unit_C_FindCharmMechanic(0), cVar1 == '\0')) && (local_8 == 0)) {
          return 0;
        }
      }
      cVar1 = Spell_CheckReagentsOrCastFail(0);
      if ((cVar1 != '\0') && (cVar1 = CheckPowerAndForm(1,0), cVar1 != '\0')) {
        if ((*(uint *)(param_1 + 0x1c) & 0x500000) != 0) {
          uVar6 = **(undefined4 **)(iVar2 + 8);
          local_8 = (*(undefined4 **)(iVar2 + 8))[1];
          lVar5 = TheActivePlayerGetter();
          if (lVar5 != CONCAT44(local_8,uVar6)) {
            return 0;
          }
          if (*(char *)(*(int *)(iVar2 + 0xe68) + 0x1029) == '\0') {
            return 0;
          }
        }
        cVar1 = Unit_C_SpellFormAllowed(param_1,local_14);
        if ((((((cVar1 != '\0') &&
               (((*(uint *)(param_1 + 0x18) & 0x20000) == 0 ||
                ((*(byte *)(*(int *)(iVar2 + 0x110) + 0x213) & 2) != 0)))) &&
              (((*(uint *)(param_1 + 0x18) & 0x10000000) == 0 ||
               ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x13 & 1) == 0)))) &&
             ((*(int *)(param_1 + 0x40) == 0 ||
              ((*(uint *)(*(int *)(iVar2 + 0x110) + 0x1dc) &
               1 << ((char)*(int *)(param_1 + 0x40) - 1U & 0x1f)) != 0)))) &&
            ((*(int *)(param_1 + 0x44) == 0 ||
             ((((local_8 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x6c4), local_8 != 0 &&
                ((*(uint *)(*(int *)(local_8 + 0x110) + 0x1dc) &
                 1 << ((char)*(undefined4 *)(param_1 + 0x44) - 1U & 0x1f)) != 0)) &&
               ((*(int *)(param_1 + 0x148) != 6 || (cVar1 = Unit_C_FalseIfBlockedOrFriendly(local_8), cVar1 != '\0'))))
              && ((*(int *)(param_1 + 0x148) != 0x15 ||
                  (cVar1 = Unit_C_Return1IfReactionGe4(local_8), cVar1 != '\0')))))))) &&
           (((*(uint *)(param_1 + 0x18) & 0x2000000) == 0 || (iVar3 = Spell_C_IsSpellRecordOnCooldown(), iVar3 == 0))))
        {
          if (*(int *)(param_1 + 0x7c) == -2) {
            iVar2 = *(int *)(*(int *)(iVar2 + 0x110) + 0x40);
          }
          else {
            iVar2 = *(int *)(*(int *)(iVar2 + 0x110) + 0x44 + *(int *)(param_1 + 0x7c) * 4);
          }
          iVar3 = Spell_C_GetCastTime();
          if (iVar3 <= iVar2) {
            return 1;
          }
          *local_10 = 1;
        }
      }
    }
  }
  return 0;
}

