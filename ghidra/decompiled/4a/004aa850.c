
undefined4 BattlefieldStatus_FillSlotThenSignal(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  byte local_5;
  
  iVar6 = param_2;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  CDataStore_ReadU32_ObjectUpdate(&local_10);
  if (local_10 < 3) {
    iVar2 = local_10 * 0x20;
    piVar3 = &DAT_00b6e9d0 + local_10 * 8;
    CDataStore_ReadU32(piVar3);
    if (*piVar3 == 0) {
      bVar12 = DAT_008457cc == local_10;
      *(undefined4 *)(&DAT_00b6e9d8 + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9dc + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9d4 + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9e0 + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9e4 + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9e8 + iVar2) = 0;
      *(undefined4 *)(&DAT_00b6e9ec + iVar2) = 0;
      DAT_00b6ebd8 = 0;
      DAT_00b6ebdc = 0;
      if (bVar12) {
        DAT_00b6ebb8 = 0;
        DAT_00b6ebbc = 0;
        DAT_00b6ebd8 = 0;
      }
    }
    else {
      TheByteReader(&local_5);
      iVar5 = *piVar3;
      if ((((iVar5 < 0) || (DAT_00c0daac < iVar5)) ||
          (iVar5 = *(int *)(DAT_00c0daa8 + iVar5 * 4), iVar5 == 0)) || (*(int *)(iVar5 + 0x9c) < 1))
      {
        *(undefined4 *)(&DAT_00b6e9d8 + iVar2) = 0;
        *(undefined4 *)(&DAT_00b6e9dc + iVar2) = 0;
      }
      else {
        iVar9 = *(int *)(iVar5 + 0x34) + (uint)local_5 * *(int *)(iVar5 + 0x9c);
        *(int *)(&DAT_00b6e9d8 + iVar2) = iVar9;
        uVar4 = *(int *)(iVar5 + 0x9c) + -1 + iVar9;
        if (0x3c < uVar4) {
          uVar4 = 0x3c;
        }
        *(uint *)(&DAT_00b6e9dc + iVar2) = uVar4;
      }
      CDataStore_ReadU32_ObjectUpdate(&DAT_00b6e9e0 + iVar2);
      CDataStore_ReadU32(&local_18);
      *(int *)(&DAT_00b6e9d4 + iVar2) = local_18;
      if (local_18 == 2) {
        TutorialTimer_ScheduleOrPopup();
        CDataStore_ReadU32_ObjectUpdate(&local_c);
        if (local_c == 0) {
          *(undefined4 *)(&DAT_00b6e9e4 + iVar2) = 0;
        }
        else {
          iVar5 = thunk_ServerLink_TruncTickOrTsc();
          *(int *)(&DAT_00b6e9e4 + iVar2) = iVar5 + local_c;
        }
      }
      else {
        *(undefined4 *)(&DAT_00b6e9e4 + iVar2) = 0;
      }
      if (*(int *)(&DAT_00b6e9d4 + iVar2) == 3) {
        CDataStore_ReadU32_ObjectUpdate(&local_c);
        if (local_c == 0) {
          DAT_00b6ebb8 = 0;
        }
        else {
          iVar6 = thunk_ServerLink_TruncTickOrTsc();
          DAT_00b6ebb8 = iVar6 + local_c;
        }
        CDataStore_ReadU32_ObjectUpdate(&local_c);
        if (local_c == 0) {
          DAT_00b6ebbc = 0;
        }
        else {
          iVar6 = thunk_ServerLink_TruncTickOrTsc();
          DAT_00b6ebbc = iVar6 - local_c;
        }
        uVar4 = 0;
        uVar7 = 0;
        DAT_008457cc = local_10;
        DAT_00b6ebd8 = 0;
        iVar6 = DAT_00c0d564;
        if (DAT_00c0d568 != 0) {
          do {
            if (((int)uVar7 < 0) || (iVar5 = iVar6, (int)DAT_00c0d568 <= (int)uVar7)) {
              iVar5 = 0;
            }
            if (((*(int *)(iVar5 + 4) == *piVar3) || (*(int *)(iVar5 + 4) == -1)) &&
               (*(int *)(iVar5 + 0x60) == 2)) {
              if (DAT_00b6ebd8 == 0) {
                uVar4 = uVar7;
              }
              DAT_00b6ebd8 = DAT_00b6ebd8 + 1;
            }
            else {
              local_14 = iVar6;
              if (DAT_00b6ebd8 != 0) break;
            }
            uVar7 = uVar7 + 1;
            iVar6 = iVar6 + 0x9c;
            local_14 = iVar6;
          } while (uVar7 < DAT_00c0d568);
        }
        uVar7 = DAT_00b6ebd8;
        uVar8 = 0;
        if (DAT_00b6ebd8 != 0) {
          puVar11 = (undefined4 *)(uVar4 * 0x9c + DAT_00c0d564);
          do {
            if (((int)uVar4 < 0) || (puVar10 = puVar11, (int)DAT_00c0d568 <= (int)uVar4)) {
              puVar10 = (undefined4 *)0x0;
            }
            (&DAT_00b6e6ec)[uVar8] = *puVar10;
            uVar8 = uVar8 + 1;
            puVar11 = puVar11 + 0x27;
            uVar4 = uVar4 + 1;
          } while (uVar8 < uVar7);
        }
        BattlefieldInfo_StoreFilterThenResolve();
        iVar6 = param_2;
      }
      else {
        DAT_00b6ebb8 = 0;
        DAT_00b6ebbc = 0;
        if (DAT_008457cc == local_10) {
          DAT_008457cc = 0xffffffff;
        }
      }
      if (*(int *)(&DAT_00b6e9d4 + iVar2) == 1) {
        TutorialTimer_ScheduleOrPopup();
        CDataStore_ReadU32_ObjectUpdate(&DAT_00b6e9e8 + iVar2);
        CDataStore_ReadU32_ObjectUpdate(&param_2);
        iVar5 = thunk_ServerLink_TruncTickOrTsc();
        *(int *)(&DAT_00b6e9ec + iVar2) = iVar5 - param_2;
      }
      else {
        *(undefined4 *)(&DAT_00b6e9e8 + iVar2) = 0;
        *(undefined4 *)(&DAT_00b6e9ec + iVar2) = 0;
      }
    }
    FrameScript_SignalEvent();
    *(undefined4 *)(iVar6 + 0x14) = uVar1;
    LCD_ReadSlotPacketThenScore();
  }
  return 1;
}

