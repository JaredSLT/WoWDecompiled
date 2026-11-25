
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalentInfo_Alloc16Tabs(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int local_18;
  int local_14;
  uint local_10;
  uint local_8;
  
  uVar5 = 0;
  if (DAT_00bdcd88 == 0) {
    uVar9 = 0x90;
    DAT_00bdcd88 = 1;
    uVar8 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar8,uVar9);
    uVar4 = DAT_00c0d6d0;
    if (iVar2 != 0) {
      uVar6 = 0;
      local_8 = 0;
      if (DAT_00c0d6d0 != 0) {
        iVar2 = 0;
        do {
          if ((iVar2 < 0) || ((int)DAT_00c0d6d0 <= (int)uVar6)) {
            iVar3 = 0;
          }
          else {
            iVar3 = DAT_00c0d6cc + iVar2;
          }
          iVar3 = TalentTab_ClassRaceMaskAllows(*(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x30));
          if (iVar3 != 0) {
            local_8 = local_8 + 1;
          }
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 0x3c;
        } while (uVar6 < uVar4);
      }
      if (local_8 != DAT_00bdcd24) {
        if (local_8 == 0) {
          TalentTabInfo_FreeAndMaybeDelete(0);
          _DAT_00bdcd20 = 0;
          DAT_00bdcd24 = 0;
          DAT_00bdcd28 = 0;
        }
        else {
          TalentTabInfo_ReallocPtrs(local_8);
          DAT_00bdcd24 = local_8;
        }
      }
      uVar6 = 0;
      if (uVar4 != 0) {
        local_10 = 0;
        do {
          if (((int)local_10 < 0) || ((int)DAT_00c0d6d0 <= (int)uVar5)) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)(local_10 + DAT_00c0d6cc);
          }
          iVar2 = TalentTab_ClassRaceMaskAllows(puVar7[0xb],puVar7[0xc]);
          if (iVar2 != 0) {
            uVar9 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Ui__0084cda4,0x3f,0);
            *(undefined4 *)(DAT_00bdcd28 + uVar6 * 4) = uVar9;
            **(undefined4 **)(DAT_00bdcd28 + uVar6 * 4) = *puVar7;
            *(undefined4 *)(*(int *)(DAT_00bdcd28 + uVar6 * 4) + 4) = 0;
            *(undefined4 *)(*(int *)(DAT_00bdcd28 + uVar6 * 4) + 8) = 0;
            *(undefined4 *)(*(int *)(DAT_00bdcd28 + uVar6 * 4) + 0xc) = 0;
            uVar6 = uVar6 + 1;
            if (uVar6 == local_8) break;
          }
          uVar5 = uVar5 + 1;
          local_10 = local_10 + 0x3c;
        } while (uVar5 < uVar4);
      }
      uVar5 = DAT_00c0d6e4;
      iVar2 = 0;
      local_14 = -1;
      local_10 = 0;
      if (DAT_00c0d6e4 != 0) {
        local_18 = 0;
        do {
          if ((local_18 < 0) || ((int)DAT_00c0d6e4 <= (int)local_10)) {
            iVar3 = 0;
          }
          else {
            iVar3 = local_18 + DAT_00c0d6e0;
          }
          iVar1 = *(int *)(iVar3 + 4);
          if (iVar1 == local_14) {
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
            }
          }
          else {
            iVar2 = 0;
            uVar4 = 0;
            local_14 = iVar1;
            if (local_8 != 0) {
              do {
                if (**(int **)(DAT_00bdcd28 + uVar4 * 4) == iVar1) {
                  iVar2 = *(int *)(DAT_00bdcd28 + uVar4 * 4);
                  *(int *)(iVar2 + 0xc) = iVar3;
                  *(undefined4 *)(iVar2 + 8) = 1;
                  break;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_8);
            }
          }
          local_10 = local_10 + 1;
          local_18 = local_18 + 0x54;
        } while (local_10 < uVar5);
      }
      Player_C_TalentPointsSpent();
    }
  }
  return;
}

