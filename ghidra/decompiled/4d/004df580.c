
undefined4 __fastcall Player_C_QuestLogRowComplete(uint param_1)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if ((param_1 < DAT_00bb7478) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    uVar11 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    local_18 = TheTypedLookup(uVar9,uVar11);
    if (local_18 != 0) {
      uVar8 = (&DAT_00bb71c4)[param_1 * 4];
      if (((int)uVar8 < 0) || (0x14 < uVar8)) {
        local_14 = 0;
      }
      else {
        local_14 = *(int *)(local_18 + 0xe68) + 0x28 + uVar8 * 0xc;
      }
      local_20 = 0;
      local_1c = 0;
      iVar3 = QuestCache_GetOrQuery((&DAT_00bb71c0)[param_1 * 4],&local_20,QuestLog_HeaderLookupOrInvalid,0,0);
      if ((((iVar3 != 0) && (local_14 != 0)) && ((*(byte *)(local_14 + 7) & 2) == 0)) &&
         (iVar4 = Player_C_QuestLogRowPresent(), iVar4 == 0)) {
        uVar8 = *(uint *)(iVar3 + 0x38) & 6;
        if (((uVar8 == 0) && (*(int *)(iVar3 + 0x14) == 0)) && (*(int *)(iVar3 + 0x1c) == 0)) {
          bVar1 = false;
          uVar5 = 0;
          piVar7 = (int *)(iVar3 + 0x149c);
          do {
            if (*piVar7 != 0) {
              bVar1 = true;
              break;
            }
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar5 < 4);
          uVar5 = 0;
          piVar7 = (int *)(iVar3 + 0x14bc);
          do {
            if (*piVar7 != 0) goto LAB_004df6b6;
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar5 < 4);
          if (!bVar1) {
            return 0;
          }
        }
LAB_004df6b6:
        if (((uVar8 == 0) || ((*(byte *)(local_14 + 7) & 1) != 0)) &&
           (((*(int *)(iVar3 + 0x14) == 0 ||
             (iVar4 = Faction_IndexedBarSum(), *(int *)(iVar3 + 0x18) <= iVar4)) &&
            ((*(int *)(iVar3 + 0x1c) == 0 ||
             (iVar4 = Faction_IndexedBarSum(), iVar4 <= *(int *)(iVar3 + 0x20))))))) {
          if (*(int *)(iVar3 + 0x28) < 0) {
            lVar2 = **(longlong **)(local_18 + 8);
            lVar10 = TheActivePlayerGetter();
            if (lVar10 == lVar2) {
              uVar8 = *(uint *)(*(int *)(local_18 + 0xe68) + 0xf70);
            }
            else {
              uVar8 = 0;
            }
            if (uVar8 < (uint)-*(int *)(iVar3 + 0x28)) {
              return 0;
            }
          }
          uVar8 = 0;
          puVar6 = (uint *)(iVar3 + 0x14ac);
          do {
            if ((puVar6[-4] != 0) &&
               ((*(uint *)(local_14 + 4) >> ((byte)uVar8 & 0x1f) & 0x3f) < *puVar6)) {
              return 0;
            }
            uVar8 = uVar8 + 6;
            puVar6 = puVar6 + 1;
          } while (uVar8 < 0x18);
          uVar8 = 0;
          piVar7 = (int *)(iVar3 + 0x14bc);
          while ((*piVar7 == 0 || (iVar3 = Bag_C_SumStackField20(*piVar7,8), piVar7[4] <= iVar3))) {
            uVar8 = uVar8 + 1;
            piVar7 = piVar7 + 1;
            if (3 < uVar8) {
              TutorialTimer_ScheduleOrPopup();
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

