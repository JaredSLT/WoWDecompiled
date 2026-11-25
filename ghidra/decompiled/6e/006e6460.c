
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Spell_C_QueryCanTargetUnit(undefined4 *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  int *local_c;
  char local_8;
  
  local_8 = param_2;
  piVar5 = (int *)TheTypedLookup(*param_1,param_1[1],0xb19);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  local_c = (int *)TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0xb1d);
  if (local_c == (int *)0x0) {
    return 0;
  }
  if (((DAT_00ceac58 < 0) || (DAT_00c0d78c < DAT_00ceac58)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + DAT_00ceac58 * 4), iVar1 == 0)) {
    return 0;
  }
  piVar2 = (int *)piVar5[2];
  if (((*piVar2 == DAT_00ceac50) && (piVar2[1] == DAT_00ceac54)) &&
     ((*(uint *)(iVar1 + 0x1c) & 0x80000) != 0)) {
    return 0;
  }
  uVar3 = piVar2[2];
  bVar9 = false;
  if ((uVar3 >> 3 & 1) == 0) {
    if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 >> 5 & 1) == 0) {
        if ((uVar3 >> 7 & 1) == 0) {
          return 0;
        }
        if ((((char)(_DAT_00cecac0 >> 8) < '\0') && ((*(byte *)(piVar5[0x44] + 0x74) & 1) == 0)) &&
           (cVar4 = Unit_IsFactionFriendly(piVar5), cVar4 != '\0')) {
          bVar9 = true;
        }
        if (((((_DAT_00cecac0 & 0x200) == 0) || ((*(byte *)(piVar5[0x44] + 0x74) & 1) != 0)) ||
            (cVar4 = Unit_IsFactionFriendly(piVar5), cVar4 != '\0')) && (!bVar9)) {
          return 0;
        }
        goto LAB_006e668c;
      }
      if ((_DAT_00cecac0 & 0x4800) == 0) {
        return 0;
      }
      cVar4 = GameObject_C_SpellMatchesLock(&DAT_00ceac48,DAT_00ceac58);
      goto LAB_006e6684;
    }
    bVar9 = (_DAT_00cecac0 & 0x4010) == 0;
  }
  else {
    if ((*(byte *)(piVar5[0x44] + 0xa2) & 1) != 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x38) != 0) {
      iVar6 = Unit_C_CreatureType();
      if (iVar6 == 0) {
        return 0;
      }
      cVar4 = Unit_C_CreatureType();
      if ((*(uint *)(iVar1 + 0x38) & 1 << (cVar4 - 1U & 0x1f)) == 0) {
        return 0;
      }
    }
    iVar6 = *(int *)(piVar5[0x44] + 0x40);
    if (iVar6 < 1) {
      if ((((*(uint *)(piVar5[0x44] + 0x224) >> 5 & 1) == 0) && ((_DAT_00cecac0 & 0x8600) == 0)) &&
         ((*(byte *)(iVar1 + 0x20) & 1) == 0)) {
        return 0;
      }
      if (0 < iVar6) goto LAB_006e65a8;
    }
    else {
LAB_006e65a8:
      if ((_DAT_00cecac0 & 0x400) != 0) {
        return 0;
      }
    }
    if ((((((_DAT_00cecac0 & 8) != 0) && (cVar4 = Unit_IsPartyFriend(piVar5), cVar4 != '\0')) &&
         (cVar4 = Unit_C_Return1IfReactionGe4(piVar5), cVar4 != '\0')) ||
        (((((_DAT_00cecac0 & 4) != 0 && (cVar4 = Unit_IsPartyOrRaidFriend(piVar5), cVar4 != '\0')) &&
          (cVar4 = Unit_C_Return1IfReactionGe4(piVar5), cVar4 != '\0')) ||
         (((_DAT_00cecac0 & 0x100) != 0 && (cVar4 = Unit_C_Return1IfReactionGe4(piVar5), cVar4 != '\0')))))) ||
       ((((char)_DAT_00cecac0 < '\0' && (cVar4 = Unit_C_FalseIfBlockedOrFriendly(piVar5), cVar4 != '\0')) ||
        (((_DAT_00cecac0 & 2) != 0 && ((*(uint *)(piVar5[0x44] + 0xa0) >> 8 & 1) == 0))))))
    goto LAB_006e668c;
    if ((-1 < (char)(_DAT_00cecac0 >> 8)) ||
       ((0 < *(int *)(piVar5[0x44] + 0x40) ||
        (((*(uint *)(piVar5[2] + 8) >> 4 & 1) == 0 && (*(int *)(piVar5[0x44] + 0x214) == 0)))))) {
      if ((_DAT_00cecac0 & 0x200) == 0) {
        return 0;
      }
      if (0 < *(int *)(piVar5[0x44] + 0x40)) {
        return 0;
      }
      if ((*(uint *)(piVar5[2] + 8) >> 4 & 1) == 0) {
        return 0;
      }
      cVar4 = Unit_C_Return1IfReactionGe4(piVar5);
      if (cVar4 != '\0') {
        return 0;
      }
      goto LAB_006e668c;
    }
    cVar4 = Unit_C_Return1IfReactionGe4(piVar5);
LAB_006e6684:
    bVar9 = cVar4 == '\0';
  }
  if (bVar9) {
    return 0;
  }
LAB_006e668c:
  if (local_8 == '\0') {
    return 1;
  }
  pfVar7 = (float *)(**(code **)(*piVar5 + 0x14))(local_20);
  pfVar8 = (float *)(**(code **)(*local_c + 0x14))(local_2c);
  local_14 = (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
             (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7) +
             (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]);
  Spell_C_GetMinMaxRange(&local_c,&local_10,piVar5);
  if (((float)local_c * (float)local_c < local_14 != ((float)local_c * (float)local_c == local_14))
     && (local_14 <= local_10 * local_10)) {
    return 1;
  }
  return 0;
}

