
uint __thiscall Unit_C_GateSpellCast(int *param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [4];
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  
  local_14 = param_1;
  if (param_2 == 0) {
    uVar2 = SErr_SetCachedError(0x57);
    return uVar2 & 0xffffff00;
  }
  if (param_3 == 0) {
    iVar3 = SpellHistory_PickLatestWindow_Cat0(0,0,0);
    if (iVar3 != 0) {
      iVar3 = Spell_C_GetAutoRepeatId();
      if ((((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
          (iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0x24) & 0x400000) != 0)) {
        local_44 = 0;
        local_40 = 0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        local_3c[2] = 0xffffffff;
        CDataStore_AppendU32(0x12f);
        uVar4 = Spell_C_GetAutoRepeatId();
        CDataStore_AppendU32(uVar4);
        local_3c[2] = 0;
        TheSendFanIn();
        StopAutoRepeat();
        if (local_3c[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
        }
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    iVar3 = *(int *)(param_2 + 0x7c);
    if (iVar3 < 0) {
      local_24 = *(int *)(param_1[0x44] + 0x40);
      iVar3 = Spell_C_GetCastTime();
      if (local_24 < iVar3) {
        uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
    }
    else {
      if (iVar3 == -2) {
        local_1c = *(int *)(param_1[0x44] + 0x40);
      }
      else {
        local_1c = *(int *)(param_1[0x44] + 0x44 + iVar3 * 4);
      }
      iVar3 = Spell_C_GetCastTime();
      if ((int)local_1c < iVar3) {
        uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
    }
  }
  else {
    iVar3 = ItemStats_ReturnLatestOpenSpellWindow(0,0);
    if (iVar3 != 0) {
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
  }
  local_18 = (int *)(param_2 + 0xf4);
  local_1c = 0;
  do {
    if (((*local_18 == 0x24) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) &&
       (cVar1 = Unit_TestSpellIdBitOrScan(local_18[0x30]), param_1 = local_14, cVar1 != '\0')) {
      iVar3 = *(int *)(param_2 + 0x1b4 + local_1c * 4);
      if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
         (iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0)) {
        uVar2 = Player_C_FormatIndexedMessage(0x32,*(undefined4 *)(iVar3 + 0x1e0 + DAT_00c0e080 * 4));
        return uVar2 & 0xffffff00;
      }
      uVar2 = Player_C_FormatIndexedMessage(0x32,s_UNKNOWN_00838044);
      return uVar2 & 0xffffff00;
    }
    local_24 = *local_18;
    if ((((local_24 == 0x1c) || (local_24 == 0x38)) || (local_24 == 0x37)) ||
       ((local_18[0x1e] == 6 || (local_18[0x1e] == 2)))) {
      piVar5 = (int *)param_1[0x44];
      if (*piVar5 == 0 && piVar5[1] == 0) {
        piVar5 = piVar5 + 2;
      }
      if ((*piVar5 != 0 || piVar5[1] != 0) && ((*(byte *)(param_2 + 0x1c) & 1) == 0)) {
        if (*(int *)param_1[0x44] == 0 && ((int *)param_1[0x44])[1] == 0) {
          uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
          return uVar2 & 0xffffff00;
        }
        goto LAB_00609dd1;
      }
    }
    if ((local_18[0x15] == 5) || (local_18[0x18] == 5)) {
      piVar5 = (int *)param_1[0x44];
      if (*piVar5 == 0 && piVar5[1] == 0) {
        piVar5 = piVar5 + 2;
      }
      if (*piVar5 == 0 && piVar5[1] == 0) {
        uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      if (local_24 == 0x24) {
        piVar5 = (int *)param_1[0x44];
        if (*piVar5 == 0 && piVar5[1] == 0) {
          piVar5 = piVar5 + 2;
        }
        local_24 = TheTypedLookup(*piVar5,piVar5[1],0x2232);
        if (local_24 != 0) {
          local_20 = local_18[0x30];
          cVar1 = SkillLine_StoreMaxReqOrSpell74(local_20,&local_2c);
          if (cVar1 == '\0') {
            uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
            return uVar2 & 0xffffff00;
          }
          cVar1 = Unit_TestSpellIdBitOrScan(local_20);
          if ((cVar1 != '\0') || (cVar1 = Unit_SpellChainBitOrScan(local_20), param_1 = local_14, cVar1 != '\0')
             ) {
            uVar2 = Player_C_FormatIndexedMessage(0x33,*(undefined4 *)(param_2 + 0x1e0 + DAT_00c0e080 * 4));
            return uVar2 & 0xffffff00;
          }
        }
      }
    }
    local_1c = local_1c + 1;
    local_18 = local_18 + 1;
  } while (local_1c < 3);
  iVar3 = param_1[0x44];
  if (0 < *(int *)(iVar3 + 0x40)) {
    if (((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0) &&
       ((*(byte *)(param_1[0x39a] + 0x1028) & 4) != 0)) {
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    if (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0x14) != 0) {
      uVar7 = TheActivePlayerGetter();
      local_3c[3] = (int)uVar7;
      if (((*(int *)(param_1[0x44] + 0x10) != local_3c[3]) ||
          (*(int *)(param_1[0x44] + 0x14) != (int)((ulonglong)uVar7 >> 0x20))) &&
         (cVar1 = Unit_C_FindCharmMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
        if (local_18 != (int *)0x0) {
          uVar2 = HandleCastFailed(local_18,0xffffffff,0);
          return uVar2 & 0xffffff00;
        }
        uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
    }
    if (((*(uint *)(param_1[0x44] + 0xa0) & 0x40000) != 0) &&
       (cVar1 = Unit_C_FindStunMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
      if (local_18 != (int *)0x0) {
        uVar2 = HandleCastFailed(local_18,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    if (((*(int *)(param_2 + 0x294) == 1) && ((*(uint *)(param_1[0x44] + 0xa0) & 0x2000) != 0)) &&
       (cVar1 = Unit_C_FindSilenceMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
      if (local_18 != (int *)0x0) {
        uVar2 = HandleCastFailed(local_18,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    if (((*(int *)(param_2 + 0x294) == 2) && ((*(uint *)(param_1[0x44] + 0xa0) & 0x20000) != 0)) &&
       (cVar1 = Unit_C_FindPacifyMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
      if (local_18 != (int *)0x0) {
        uVar2 = HandleCastFailed(local_18,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    if (((*(uint *)(param_1[0x44] + 0xa0) >> 0x17 & 1) != 0) &&
       (cVar1 = Unit_C_FindFearMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
      if (local_18 != (int *)0x0) {
        uVar2 = HandleCastFailed(local_18,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
    if (((*(uint *)(param_1[0x44] + 0xa0) >> 0x16 & 1) != 0) &&
       (cVar1 = Unit_C_FindConfuseMechanic(&local_18), param_1 = local_14, cVar1 == '\0')) {
      if (local_18 != (int *)0x0) {
        uVar2 = HandleCastFailed(local_18,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
  }
  if (((*(uint *)(param_2 + 0x58) & 0x200) != 0) && (param_1[0x350] == 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_2 + 0x1c) & 0x44;
  if (((uVar2 != 0) && ((*(uint *)(param_2 + 0x5c) & 0x200) != 0)) && (param_1[0x350] == 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x58) & 0x40) != 0) && (*(int *)(param_1[0x44] + 0x1fc) < 1)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((uVar2 != 0) && ((*(byte *)(param_2 + 0x5c) & 0x40) != 0)) &&
     (*(int *)(param_1[0x44] + 0x1fc) < 1)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x1000000) == 0) && (0 < *(int *)(param_1[0x44] + 0x1fc))) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x8000000) == 0) &&
     (iVar3 = (**(code **)(*param_1 + 0xa4))(), iVar3 != 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x1000) != 0) &&
     (cVar1 = GameTime_IsDayWindow(), param_1 = local_14, cVar1 == '\0')) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x2000) != 0) &&
     (cVar1 = GameTime_IsDayWindow(), param_1 = local_14, cVar1 != '\0')) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x58) & 0x100) != 0) &&
     ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) == 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_2 + 0x1c) & 0x44;
  if (((uVar2 != 0) && ((*(byte *)(param_2 + 0x5d) & 1) != 0)) &&
     ((*(byte *)(param_1[0x46] + 0x42) & 0x20) == 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if ((((char)*(uint *)(param_2 + 0x58) < '\0') &&
      ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0)) ||
     ((uVar2 != 0 &&
      ((*(char *)(param_2 + 0x5c) < '\0' && ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0))))))
  {
LAB_00609dd1:
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((((*(byte *)(param_2 + 0x54) & 1) != 0) && ((*(uint *)(param_1[0x46] + 0x40) & 0x200f) != 0))
      && ((*(byte *)(param_2 + 0x20) & 0x20) == 0)) &&
     (((iVar3 = Spell_C_GetDuration(0), iVar3 != 0 || ((*(byte *)(param_2 + 0x58) & 0x18) != 0)) ||
      ((*(byte *)(param_2 + 0x5c) & 0x18) != 0)))) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  cVar1 = Unit_C_SpellFormAllowed(param_2,local_28);
  piVar5 = local_14;
  if (cVar1 == '\0') {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x20000) != 0) && ((*(byte *)(local_14[0x44] + 0x213) & 2) == 0)
     ) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if (((*(uint *)(param_2 + 0x18) & 0x10000000) != 0) &&
     ((*(uint *)(local_14[0x44] + 0xa0) >> 0x13 & 1) != 0)) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if ((*(int *)(param_2 + 0x40) != 0) &&
     ((*(uint *)(local_14[0x44] + 0x1dc) & 1 << ((char)*(int *)(param_2 + 0x40) - 1U & 0x1f)) == 0))
  {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  if ((*(int *)(param_2 + 0x2a8) != 0) &&
     (iVar3 = Faction_IndexedBarSum(), iVar3 < *(int *)(&DAT_0080928c + *(int *)(param_2 + 0x2ac) * 4))) {
    uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
    return uVar2 & 0xffffff00;
  }
  puVar6 = *(undefined4 **)(param_2 + 0x18);
  if (((uint)puVar6 & 0xc000) != 0) {
    cVar1 = thunk_Object_IsOutdoors();
    puVar6 = *(undefined4 **)(param_2 + 0x18);
    piVar5 = local_14;
    if (cVar1 == '\0') {
      if ((char)((uint)puVar6 >> 8) < '\0') {
        uVar2 = 0;
        piVar5 = (int *)(param_2 + 0x16c);
        do {
          if ((piVar5[-0x1e] == 6) && (*piVar5 == 0x4e)) break;
          uVar2 = uVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar2 < 3);
        uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
        return uVar2 & 0xffffff00;
      }
    }
    else if (((uint)puVar6 & 0x4000) != 0) {
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
  }
  if (((*(uint *)(param_2 + 0x20) & 0x10000) != 0) &&
     (puVar6 = (undefined4 *)piVar5[2], ((uint)puVar6[2] >> 4 & 1) != 0)) {
    uVar4 = *puVar6;
    local_2c = puVar6[1];
    lVar8 = TheActivePlayerGetter();
    if (lVar8 == CONCAT44(local_2c,uVar4)) {
      puVar6 = (undefined4 *)(uint)*(byte *)(local_14[0x39a] + 0x1028);
    }
    else {
      puVar6 = (undefined4 *)0x0;
    }
    if (((uint)puVar6 & 1) != 0) {
      PetTame_FormatErrorMessage();
      uVar2 = HandleCastFailed(0xffffffff,0xffffffff,0);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}

