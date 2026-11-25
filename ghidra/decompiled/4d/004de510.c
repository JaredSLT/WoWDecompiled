
void __fastcall Player_C_RebuildQuestLog(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [6];
  undefined1 *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  if (param_1 == 0) {
    FrameScript_SignalEvent();
    return;
  }
  if (DAT_00bb7498 == 0) {
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    local_20 = TheTypedLookup(uVar8,uVar9);
    local_28 = DAT_00bb747c;
    piVar3 = (int *)&stack0xffffffa8;
    if (local_20 != 0) {
      Crt_chkstk_Probe();
      uVar4 = 0;
      local_2c = &stack0xffffffa8;
      if (local_28 != 0) {
        local_1c = (int)&DAT_00bb7040 - (int)&stack0xffffffa8;
        do {
          iVar5 = *(int *)(local_1c + (int)piVar3);
          *piVar3 = iVar5;
          if ((DAT_00bb748c & 1 << ((byte)uVar4 & 0x1f)) != 0) {
            *piVar3 = -iVar5;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar4 < DAT_00bb747c);
      }
      puVar7 = &DAT_00bb71c0;
      for (iVar5 = 0xa0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puVar7 = &DAT_00bb7040;
      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      uVar4 = 0;
      DAT_00bb7478 = 0;
      DAT_00bb747c = 0;
      DAT_00bb7498 = 0;
      DAT_00bb748c = 0xffffffff;
      local_24 = DAT_00bb7494;
      local_18 = 0;
      local_14 = 0;
      do {
        if (((int)local_14 < 0) || (0xf0 < local_14)) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(*(int *)(local_20 + 0xe68) + 0x28 + local_14);
        }
        iVar5 = *piVar3;
        if (0 < iVar5) {
          local_44[3] = 0;
          local_44[4] = 0;
          local_1c = QuestCache_GetOrQuery(iVar5,local_44 + 3,QuestLog_DecRebuildOrInvalid,0,0);
          if (local_1c == 0) {
            DAT_00bb7498 = DAT_00bb7498 + 1;
            uVar4 = DAT_00bb747c;
          }
          else {
            (&DAT_00bb71c0)[DAT_00bb7478 * 4] = iVar5;
            uVar4 = DAT_00bb7478 + 1;
            (&DAT_00bb71c4)[DAT_00bb7478 * 4] = local_18;
            DAT_00bb7478 = uVar4;
            if (((piVar3[2] != 0) && ((*(byte *)((int)piVar3 + 7) & 2) == 0)) &&
               (iVar5 = Tick500_ReturnCachedOrRefresh(), ((piVar3[2] + local_24) - iVar5) + -1 < 0)) {
              Player_C_FailQuestLogRow();
            }
            uVar2 = 0;
            if (DAT_00bb747c != 0) {
              do {
                if ((&DAT_00bb7040)[uVar2] == *(int *)(local_1c + 0xc)) break;
                uVar2 = uVar2 + 1;
              } while (uVar2 < DAT_00bb747c);
            }
            uVar4 = DAT_00bb747c;
            if (uVar2 == DAT_00bb747c) {
              (&DAT_00bb7040)[uVar2] = *(undefined4 *)(local_1c + 0xc);
              uVar4 = DAT_00bb747c + 1;
              DAT_00bb747c = uVar4;
              (&DAT_00bb71c0)[DAT_00bb7478 * 4] = *(undefined4 *)(local_1c + 0xc);
              (&DAT_00bb71c8)[DAT_00bb7478 * 4] = 1;
              DAT_00bb7478 = DAT_00bb7478 + 1;
            }
          }
        }
        local_14 = local_14 + 0xc;
        local_18 = local_18 + 1;
      } while (local_14 < 0xf0);
      CRT_qsort(&DAT_00bb7040,uVar4,4,QuestLog_CmpLocaleName_NegOrPosId);
      uVar4 = 0;
      if (DAT_00bb747c != 0) {
        do {
          uVar2 = 0;
          if (local_28 != 0) {
            do {
              if (*(int *)(local_2c + uVar2 * 4) == (&DAT_00bb7040)[uVar4]) {
                DAT_00bb748c = DAT_00bb748c & ~(1 << ((byte)uVar4 & 0x1f));
                break;
              }
              uVar2 = uVar2 + 1;
            } while (uVar2 < local_28);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < DAT_00bb747c);
      }
      QuestWatch_SortAndTrimUnlogged();
      uVar2 = 0;
      bVar1 = true;
      uVar4 = DAT_00bb7478;
      if (DAT_00bb7488 != 0) {
        do {
          if (!bVar1) {
            uVar2 = uVar2 - 1;
          }
          uVar6 = 0;
          local_2c = (undefined1 *)0x0;
          if (uVar4 != 0) {
            piVar3 = &DAT_00bb71c0;
            do {
              if ((piVar3[2] == 0) && (*piVar3 == (&DAT_00bb70a0)[uVar2])) {
                bVar1 = true;
                goto LAB_004de807;
              }
              uVar6 = uVar6 + 1;
              piVar3 = piVar3 + 4;
            } while (uVar6 < uVar4);
          }
          bVar1 = false;
          Player_C_RemoveQuestLogId();
          uVar4 = DAT_00bb7478;
LAB_004de807:
          uVar2 = uVar2 + 1;
        } while (uVar2 < DAT_00bb7488);
      }
      FrameScript_SignalEvent();
      if ((DAT_00bb749c != 0) && (iVar5 = Tick500_ReturnCachedOrRefresh(), DAT_00bb749c < iVar5)) {
        local_4c = 0;
        local_48 = 0;
        local_44[0] = 0;
        local_44[1] = 0;
        local_44[2] = 0xffffffff;
        CDataStore_AppendU32(0x1ce);
        local_44[2] = 0;
        TheSendFanIn();
        DAT_00bb749c = 0;
        if (local_44[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_4c,&local_48,local_44);
        }
      }
    }
  }
  return;
}

