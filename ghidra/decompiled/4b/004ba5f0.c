
void __fastcall RaidInfo_ApplyRoster(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined ***pppuVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined ***pppuVar12;
  bool bVar13;
  longlong lVar14;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [4];
  int local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined ***local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  puVar8 = (undefined4 *)&stack0xffffffb0;
  local_28 = param_2;
  local_8 = param_1;
  if (param_4 != (undefined4 *)0x0) {
    TutorialTimer_ScheduleOrPopup();
  }
  local_38[3] = (int)(DAT_00b713e0 == 0);
  if ((DAT_00b713f0 != 0) && (uVar11 = 0, DAT_00b713e0 != 0)) {
    do {
      NameCache_CancelCallback(*(undefined4 *)(&DAT_00b712a8)[uVar11],((undefined4 *)(&DAT_00b712a8)[uVar11])[1]
                   ,thunk_RaidPending_SignalWhenCounterZero,0);
      uVar11 = uVar11 + 1;
    } while (uVar11 < DAT_00b713e0);
  }
  local_10 = 0;
  Crt_chkstk_Probe();
  local_c = 0;
  local_20 = &stack0xffffffb0;
  Crt_chkstk_Probe();
  local_1c = &stack0xffffffb0;
  Crt_chkstk_Probe();
  local_24 = (undefined4 *)&stack0xffffffb0;
  if (param_4 != (undefined4 *)0x0) {
    pppuVar3 = &local_44;
    local_18 = (uint)param_4;
    piVar5 = local_8;
    local_24 = (undefined4 *)&stack0xffffffb0;
    do {
      uVar11 = 0;
      if (DAT_00b713e0 != 0) {
LAB_004ba6c7:
        if ((*piVar5 != *(int *)(&DAT_00b712a8)[uVar11]) ||
           (piVar5[1] != ((int *)(&DAT_00b712a8)[uVar11])[1])) goto LAB_004ba6d7;
        puVar10 = (undefined4 *)((&DAT_00b712a8)[uVar11] + 0x10);
        pppuVar12 = pppuVar3 + -3;
        for (iVar7 = 0x52; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pppuVar12 = (undefined **)*puVar10;
          puVar10 = puVar10 + 1;
          pppuVar12 = pppuVar12 + 1;
        }
      }
LAB_004ba6fd:
      if (uVar11 == DAT_00b713e0) {
        pppuVar12 = pppuVar3 + -3;
        local_14 = pppuVar3;
        for (iVar7 = 0x52; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pppuVar12 = (undefined **)0x0;
          pppuVar12 = pppuVar12 + 1;
        }
        *(undefined2 *)((int)pppuVar3 + -2) = 1;
        *(undefined2 *)pppuVar3 = 1;
        *(undefined2 *)((int)pppuVar3 + 2) = 1;
        *(undefined2 *)(pppuVar3 + 1) = 1;
        if ((DAT_00b713e0 != 0) &&
           (iVar7 = NameCache_GetOrQuery(*piVar5,piVar5[1],piVar5,NameCache_FormatIndexed196,0,0), iVar7 != 0)) {
          Player_C_FormatIndexedMessage(0x196,iVar7);
        }
        *(int *)(local_20 + local_10 * 8) = *piVar5;
        *(int *)(local_20 + local_10 * 8 + 4) = piVar5[1];
        local_10 = local_10 + 1;
      }
      pppuVar3 = pppuVar3 + 0x52;
      piVar5 = piVar5 + 2;
      local_18 = local_18 - 1;
      local_14 = pppuVar3;
    } while (local_18 != 0);
  }
  uVar11 = 0;
  bVar13 = DAT_00b713e0 == 0;
  piVar5 = local_8;
  if (!bVar13) {
    do {
      uVar2 = 0;
      if (param_4 != (undefined4 *)0x0) {
        do {
          if ((*(int *)(&DAT_00b712a8)[uVar11] == piVar5[uVar2 * 2]) &&
             (((int *)(&DAT_00b712a8)[uVar11])[1] == piVar5[uVar2 * 2 + 1])) break;
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_4);
      }
      if ((undefined4 *)uVar2 == param_4) {
        puVar10 = (undefined4 *)(&DAT_00b712a8)[uVar11];
        iVar7 = NameCache_GetOrQuery(*puVar10,puVar10[1],puVar10,NameCache_FormatIndexed197,0,0);
        if ((iVar7 != 0) && (lVar14 = TheActivePlayerGetter(), lVar14 != 0)) {
          Player_C_FormatIndexedMessage(0x197,iVar7);
        }
        puVar10 = (undefined4 *)(&DAT_00b712a8)[uVar11];
        *(undefined4 *)(local_1c + local_c * 8) = *puVar10;
        *(undefined4 *)(local_1c + local_c * 8 + 4) = puVar10[1];
        local_c = local_c + 1;
        piVar5 = local_8;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < DAT_00b713e0);
    bVar13 = DAT_00b713e0 == 0;
  }
  if (bVar13) {
    Player_C_FormatIndexedMessage(0x194);
  }
  uVar11 = DAT_00b713e0;
  local_18 = DAT_00b713e0;
  Crt_chkstk_Probe();
  uVar9 = 0;
  uVar2 = 0;
  local_14 = (undefined ***)&stack0xffffffb0;
  pppuVar3 = (undefined ***)&stack0xffffffb0;
  if (uVar11 != 0) {
    do {
      local_14 = pppuVar3;
      puVar10 = (undefined4 *)(&DAT_00b712a8)[uVar2];
      *puVar8 = *puVar10;
      puVar8[1] = puVar10[1];
      puVar8[2] = *(undefined4 *)((&DAT_00b712a8)[uVar2] + 0x158);
      uVar2 = uVar2 + 1;
      puVar8 = puVar8 + 4;
      pppuVar3 = local_14;
    } while (uVar2 < uVar11);
  }
  DAT_00b713f0 = 0;
  DAT_00b713e0 = (uint)param_4;
  if (param_4 != (undefined4 *)0x0) {
    local_28 = local_28 + -0xb712a8;
    param_4 = local_24;
    do {
      piVar5 = (int *)(&DAT_00b712a8)[uVar9];
      *piVar5 = local_8[uVar9 * 2];
      piVar5[1] = local_8[uVar9 * 2 + 1];
      *(uint *)((&DAT_00b712a8)[uVar9] + 8) =
           *(uint *)((int)&DAT_00b712a8 + uVar9 * 4 + local_28) & 0x7f;
      piVar5 = (int *)(&DAT_00b712a8)[uVar9];
      if ((*piVar5 == DAT_00bc75f8) && (piVar5[1] == DAT_00bc75fc)) {
        piVar5[3] = 2;
      }
      else if (*(char *)((int)&DAT_00b712a8 + uVar9 * 4 + local_28) < '\0') {
        piVar5[3] = 1;
      }
      else {
        piVar5[3] = 0;
      }
      puVar8 = param_4;
      puVar10 = (undefined4 *)((&DAT_00b712a8)[uVar9] + 0x10);
      for (iVar7 = 0x52; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      bVar6 = *(byte *)((&DAT_00b712a8)[uVar9] + 0x18);
      if (*(char *)(uVar9 + param_3) == '\0') {
        bVar6 = bVar6 & 0xfe;
      }
      else {
        bVar6 = bVar6 | 1;
      }
      *(byte *)((&DAT_00b712a8)[uVar9] + 0x18) = bVar6;
      uVar11 = 0;
      if (local_18 != 0) {
        piVar5 = (int *)(&DAT_00b712a8)[uVar9];
        pppuVar3 = local_14;
        do {
          if (((undefined **)*piVar5 == *pppuVar3) && ((undefined **)piVar5[1] == pppuVar3[1])) {
            piVar5[0x56] = (int)local_14[uVar11 * 4 + 2];
            goto LAB_004ba9a4;
          }
          uVar11 = uVar11 + 1;
          pppuVar3 = pppuVar3 + 4;
        } while (uVar11 < local_18);
      }
      *(undefined4 *)((&DAT_00b712a8)[uVar9] + 0x158) = 0;
LAB_004ba9a4:
      piVar5 = (int *)(&DAT_00b712a8)[uVar9];
      if ((*piVar5 != 0 || piVar5[1] != 0) &&
         (iVar7 = NameCache_GetOrQuery(*piVar5,piVar5[1],piVar5,thunk_RaidPending_SignalWhenCounterZero,0,0), iVar7 == 0)) {
        DAT_00b713f0 = DAT_00b713f0 + 1;
      }
      uVar9 = uVar9 + 1;
      param_4 = param_4 + 0x52;
    } while (uVar9 < DAT_00b713e0);
  }
  puVar1 = local_1c;
  uVar11 = 0;
  if (local_c != 0) {
    do {
      iVar7 = TheTypedLookup(*(undefined4 *)(puVar1 + uVar11 * 8),
                             *(undefined4 *)(puVar1 + uVar11 * 8 + 4),0x157);
      if (iVar7 == 0) {
        GameUI_ClearTarget(*(undefined4 *)(puVar1 + uVar11 * 8),*(undefined4 *)(puVar1 + uVar11 * 8 + 4));
      }
      else {
        piVar5 = *(int **)(iVar7 + 0x110);
        if (*piVar5 == 0 && piVar5[1] == 0) {
          piVar5 = piVar5 + 2;
        }
        if (*piVar5 != 0 || piVar5[1] != 0) {
          piVar5 = *(int **)(iVar7 + 0x110);
          if (*piVar5 == 0 && piVar5[1] == 0) {
            piVar5 = piVar5 + 2;
          }
          iVar4 = TheTypedLookup(*piVar5,piVar5[1],0x15a);
          if (iVar4 != 0) {
            Unit_C_ClearC90DropMirrorIfZero(0x200);
            Unit_C_ClearC90DropMirrorIfZero(0x100);
            goto LAB_004baade;
          }
          piVar5 = *(int **)(iVar7 + 0x110);
          if (*piVar5 == 0 && piVar5[1] == 0) {
            piVar5 = piVar5 + 2;
          }
          GameUI_ClearTarget(*piVar5,piVar5[1]);
        }
        Unit_C_ClearC90DropMirrorIfZero(0x100);
      }
LAB_004baade:
      uVar11 = uVar11 + 1;
    } while (uVar11 < local_c);
  }
  puVar1 = local_20;
  uVar11 = 0;
  if (local_10 != 0) {
    do {
      iVar7 = TheTypedLookup(*(undefined4 *)(puVar1 + uVar11 * 8),
                             *(undefined4 *)(puVar1 + uVar11 * 8 + 4),0x167);
      if (iVar7 == 0) {
        local_40 = 0;
        local_3c = 0;
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0xffffffff;
        local_44 = &PTR_FUN_007ff9e4;
        CDataStore_AppendU32(0x27f);
        CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(puVar1 + uVar11 * 8),*(undefined4 *)(puVar1 + uVar11 * 8 + 4));
        local_38[2] = 0;
        TheSendFanIn();
        local_44 = &PTR_FUN_007ff9e4;
        if (local_38[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
        }
      }
      else {
        Unit_C_OrC90PushMirrorIfWasZero(0x100);
        piVar5 = *(int **)(iVar7 + 0x110);
        if (*piVar5 == 0 && piVar5[1] == 0) {
          piVar5 = piVar5 + 2;
        }
        iVar7 = TheTypedLookup(*piVar5,piVar5[1],0x16b);
        if (iVar7 != 0) {
          Unit_C_OrC90PushMirrorIfWasZero(0x200);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < local_10);
  }
  if (DAT_00b713f0 == 0) {
    FrameScript_SignalEvent();
  }
  if (local_38[3] != 0) {
    local_40 = 0;
    local_3c = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0xffffffff;
    local_44 = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(0x321);
    CDataStore_AppendU8(0xff);
    local_38[2] = 0;
    TheSendFanIn();
    local_44 = &PTR_FUN_007ff9e4;
    if (local_38[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
    }
  }
  lVar14 = TheActivePlayerGetter();
  if ((((DAT_00b713f4 != 0) && (local_c != 0)) && (lVar14 != 0)) &&
     (lVar14 == CONCAT44(DAT_00bc75fc,DAT_00bc75f8))) {
    uVar11 = 0;
    if (DAT_00b713e0 != 0) {
      do {
        if ((*(int *)((&DAT_00b712a8)[uVar11] + 0x158) != 0) &&
           ((*(byte *)((&DAT_00b712a8)[uVar11] + 0x18) & 1) != 0)) break;
        uVar11 = uVar11 + 1;
      } while (uVar11 < DAT_00b713e0);
    }
    if (uVar11 == DAT_00b713e0) {
      iVar7 = thunk_ServerLink_TruncTickOrTsc();
      DAT_00b713f4 = iVar7 + -1;
      Raid_AnnounceReadyCheckAfk();
    }
  }
  return;
LAB_004ba6d7:
  uVar11 = uVar11 + 1;
  if (DAT_00b713e0 <= uVar11) goto LAB_004ba6fd;
  goto LAB_004ba6c7;
}

