
undefined4 __fastcall Faction_AppendStandingOrReturn0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  if (DAT_00b73760 != 0) {
    do {
      if (**(int **)(DAT_00b73258 + uVar1 * 4) == param_1) {
        return 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b73760);
  }
  **(int **)(DAT_00b73258 + DAT_00b73760 * 4) = param_1;
  uVar5 = FactionStanding_IdAtSlot();
  *(int *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 4) = (int)uVar5;
  *(uint *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 8) =
       *(byte *)(&DAT_00b73294 + (int)((ulonglong)uVar5 >> 0x20) * 4) >> 3 & 1;
  iVar3 = *(int *)(DAT_00b73258 + DAT_00b73760 * 4);
  iVar4 = *(int *)(iVar3 + 4);
  if ((iVar4 < 0) || (DAT_00c0dd54 < iVar4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00c0dd50 + iVar4 * 4);
  }
  if (*(int *)(iVar3 + 8) == 0) {
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar4 + 0x48);
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
  }
  else {
    Player_C_AppendRebuildFactionId();
    iVar3 = *(int *)(DAT_00b73258 + DAT_00b73760 * 4);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 4);
  }
  if (*(int *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 8) == 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x48);
    }
    uVar1 = 0;
    if (DAT_00b73760 != 0) {
      do {
        iVar4 = *(int *)(DAT_00b73258 + uVar1 * 4);
        if ((*(int *)(iVar4 + 8) != 0) && (*(int *)(iVar4 + 4) == iVar3)) break;
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b73760);
    }
    if (uVar1 == DAT_00b73760) {
      *(int *)(*(int *)(DAT_00b73258 + 4 + DAT_00b73760 * 4) + 4) = iVar3;
      uVar5 = Faction_IdAtIndex();
      **(undefined4 **)(DAT_00b73258 + 4 + DAT_00b73760 * 4) = (int)uVar5;
      *(undefined4 *)(*(int *)(DAT_00b73258 + 4 + DAT_00b73760 * 4) + 8) = 1;
      *(int *)(*(int *)(DAT_00b73258 + 4 + DAT_00b73760 * 4) + 0x10) =
           (int)((ulonglong)uVar5 >> 0x20);
      DAT_00b73760 = DAT_00b73760 + 1;
      Player_C_AppendRebuildFactionId();
    }
  }
  if (param_2 != 0) {
    Faction_RankFromIndexedBar();
    FACTION_STANDING_CHANGED();
  }
  DAT_00b73760 = DAT_00b73760 + 1;
  return 1;
}

