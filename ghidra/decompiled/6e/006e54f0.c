
void __fastcall Spell_C_SendCast(int *param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [6];
  int local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  char local_14;
  
  local_24 = param_1[1];
  iVar4 = *param_1;
  if ((iVar4 == param_1[2]) && (local_24 == param_1[3])) {
    iVar4 = 0;
    local_24 = 0;
  }
  local_18 = param_1;
  local_14 = param_2;
  if (DAT_00ceca8c != 0) {
    CMapLight_UnlinkChainThenReleaseByFlag();
    DAT_00ceca8c = 0;
  }
  InterfaceCursor_SetMode();
  GxPalette_StoreBe2c2cThenBlit();
  iVar3 = TheTypedLookup(param_1[2],param_1[3],0x5a2);
  if (iVar3 == 0) {
    return;
  }
  local_44 = 0;
  local_40 = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0xffffffff;
  local_20 = iVar3;
  if (iVar4 == 0 && local_24 == 0) {
    cVar2 = Unit_C_IsActivePlayer();
    if (cVar2 == '\0') {
      CDataStore_AppendU32(0x1f0);
      CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(iVar3 + 8),(*(undefined4 **)(iVar3 + 8))[1]);
      iVar4 = local_18[4];
    }
    else {
      CDataStore_AppendU32(0x12e);
      iVar4 = local_18[4];
    }
    CDataStore_AppendU32(iVar4);
LAB_006e5854:
    DAT_00cead5c = local_18[4];
    SpellTarget_WriteCastBlock();
    local_3c[2] = 0;
    TheSendFanIn();
    cVar2 = Unit_C_IsActivePlayer();
    if (((cVar2 != '\0') && (local_14 == '\0')) && (local_18[4] != *(int *)(iVar3 + 0xc8c))) {
      Spell_C_PlaySpellCastVisual(iVar3);
      FrameScript_SignalTwiceViaE5bf0();
    }
    if ((DAT_00cecaa4 == '\0') && (local_18[4] == DAT_00ceca88)) {
      SetOrRestoreIdCeca88Call();
    }
    TheActivePlayerGetter();
    piVar5 = local_18;
    Spell_C_StartGlobalCooldown();
    iVar4 = piVar5[4];
    if ((iVar4 < 0) || (DAT_00c0d78c < iVar4)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(DAT_00c0d788 + iVar4 * 4);
    }
    if ((((*(byte *)(piVar5 + 8) & 0x20) != 0) || ((*(byte *)(piVar5 + 6) & 2) != 0)) &&
       (Player_C_SetSheathSend1E0(2,1,1), (*(byte *)(piVar5 + 8) & 0x20) != 0)) {
      *(uint *)(iVar3 + 0xd58) = *(uint *)(iVar3 + 0xd58) | 0x200;
      DAT_00ceac30 = *piVar5;
      FrameScript_SignalEvent();
      local_3c[5] = **(int **)(iVar3 + 8);
      local_24 = (*(int **)(iVar3 + 8))[1];
      lVar9 = TheActivePlayerGetter();
      if (lVar9 == CONCAT44(local_24,local_3c[5])) {
        ActivePlayer_StopAttackAndCancelCast();
      }
      if (*piVar5 == DAT_00ceca88) {
        SetOrRestoreIdCeca88Call();
      }
    }
  }
  else {
    iVar4 = TheTypedLookup(iVar4,local_24,0x5aa);
    if (iVar4 == 0) goto LAB_006e574e;
    piVar5 = (int *)TheTypedLookup(*(undefined4 *)(*(int *)(iVar4 + 0x114) + 8),
                                   *(undefined4 *)(*(int *)(iVar4 + 0x114) + 0xc),0x5af);
    if (piVar5 == (int *)0x0) {
LAB_006e56e9:
      ConsoleClient_WriteLine();
      if (local_3c[0] == -1) {
        return;
      }
      (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
      return;
    }
    local_3c[5] = **(int **)(iVar4 + 8);
    local_24 = (*(int **)(iVar4 + 8))[1];
    puVar6 = (uint *)(**(code **)(*piVar5 + 0x10))();
    uVar8 = 0;
    local_1c = 0;
    if (*puVar6 == 0) {
LAB_006e566b:
      ConsoleClient_WriteLine();
    }
    else {
      piVar5 = (int *)puVar6[1];
      do {
        if ((*piVar5 == local_3c[5]) && (piVar5[1] == local_24)) {
          local_1c = uVar8;
          if ((int)uVar8 < 0) goto LAB_006e566b;
          iVar3 = TheTypedLookup(**(undefined4 **)(iVar4 + 0x114),
                                 (*(undefined4 **)(iVar4 + 0x114))[1],0x5bc);
          if (iVar3 == 0) goto LAB_006e56e9;
          uVar1 = Player_C_BagSlotIndex(*(undefined4 *)(*(int *)(iVar4 + 0x114) + 8),
                               *(undefined4 *)(*(int *)(iVar4 + 0x114) + 0xc));
          local_3c[3] = 0;
          local_3c[4] = 0;
          local_24 = CONCAT31(local_24._1_3_,uVar1);
          iVar4 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar4 + 8) + 0xc),local_3c + 3,0,0,0);
          if (iVar4 == 0) goto LAB_006e56e9;
          iVar7 = local_18[4];
          uVar8 = 0;
          piVar5 = (int *)(iVar4 + 0x130);
          goto LAB_006e5730;
        }
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 2;
      } while (uVar8 < *puVar6);
      local_1c = uVar8;
      ConsoleClient_WriteLine();
    }
  }
  if (local_3c[0] == -1) {
    return;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
  return;
  while( true ) {
    uVar8 = uVar8 + 1;
    piVar5 = piVar5 + 1;
    if (4 < uVar8) break;
LAB_006e5730:
    if ((iVar7 == piVar5[-5]) && (*piVar5 == 0)) {
      if (-1 < (int)uVar8) {
        iVar3 = local_20;
        if ((((-1 < iVar7) && (iVar7 <= DAT_00c0d78c)) &&
            (iVar4 = *(int *)(DAT_00c0d788 + iVar7 * 4), iVar4 != 0)) &&
           (((iVar7 = Unit_BloodRowPtrOrAlt1d0(), iVar3 = local_20, iVar7 != 0 &&
             (iVar7 = *(int *)(iVar7 + 4), -1 < iVar7)) &&
            ((iVar7 <= DAT_00c0d750 && (iVar7 = *(int *)(DAT_00c0d74c + iVar7 * 4), iVar7 != 0))))))
        {
          Unit_C_PlaySpellVisualKit(iVar4,iVar7,4,0);
        }
        CDataStore_AppendU32(0xab);
        CDataStore_AppendU8(local_24);
        CDataStore_AppendU8(local_1c);
        CDataStore_AppendU8(uVar8);
        goto LAB_006e5854;
      }
      break;
    }
  }
LAB_006e574e:
  ConsoleClient_WriteLine();
  if (local_3c[0] == -1) {
    return;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
  return;
}

