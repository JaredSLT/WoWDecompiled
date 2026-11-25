
void __fastcall Spell_SendCastOrUseItem(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 in_EAX;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined3 uVar15;
  int iVar13;
  undefined3 uVar16;
  uint uVar14;
  undefined2 uVar17;
  char unaff_BL;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  longlong lVar18;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int aiStack_54 [6];
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int *piStack_30;
  char cStack_2c;
  undefined3 uVar9;
  
  *(int *)(param_2 + 0x6e) = param_2;
  uVar17 = (undefined2)param_2;
  out(*unaff_ESI,uVar17);
  *(char *)(unaff_EDI + -0x24ff91ae) =
       *(char *)(unaff_EDI + -0x24ff91ae) + (char)((uint)param_2 >> 8);
  out(unaff_ESI[1],uVar17);
  unaff_ESI[-0x36ff91ac] = unaff_ESI[-0x36ff91ac] + (char)((uint)param_1 >> 8);
  out(unaff_ESI[2],uVar17);
  uVar9 = (undefined3)((uint)in_EAX >> 8);
  bVar12 = (char)in_EAX * '\x02';
  pcVar4 = (char *)CONCAT31(uVar9,bVar12);
  out(unaff_ESI[3],uVar17);
  cStack_2c = (char)param_2 * '\x02';
  puVar7 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),cStack_2c);
  uVar17 = SUB42(puVar7,0);
  out(unaff_ESI[4],uVar17);
  pcVar1 = (char *)((int)puVar7 * 3 + 0x52a5006e);
  *pcVar1 = *pcVar1 + unaff_BL;
  out(unaff_ESI[5],uVar17);
  out(unaff_ESI[6],uVar17);
  *pcVar4 = *pcVar4 + bVar12;
  uVar15 = (undefined3)((uint)param_1 >> 8);
  bVar10 = (byte)param_1 | (byte)*puVar7;
  iVar13 = CONCAT31(uVar15,bVar10 + (char)*puVar7 | (byte)*puVar7 | (byte)*puVar7 | (byte)*puVar7 |
                           (byte)*puVar7) + *puVar7;
  uVar16 = (undefined3)((uint)iVar13 >> 8);
  bVar11 = (byte)iVar13 | (byte)*puVar7;
  bVar12 = (bVar11 | (byte)*puVar7 | (byte)*puVar7 | (byte)*puVar7 |
            *(byte *)(CONCAT31(uVar9,bVar12 | *(byte *)CONCAT31(uVar15,bVar10) |
                                     *(byte *)((int)puVar7 + CONCAT31(uVar16,bVar11))) + 0xa07060a)
            | (byte)*puVar7 | (byte)*puVar7 | (byte)*puVar7 | (byte)*puVar7 | (byte)*puVar7 |
            (byte)*puVar7 | (byte)*puVar7) + (char)*puVar7 | (byte)*puVar7;
  *puVar7 = *puVar7 | CONCAT31(uVar16,bVar12);
  piVar6 = (int *)CONCAT31(uVar16,bVar12 | (byte)*puVar7);
  *puVar7 = *puVar7 | (uint)piVar6;
  iStack_3c = piVar6[1];
  iVar13 = *piVar6;
  if ((iVar13 == piVar6[2]) && (iStack_3c == piVar6[3])) {
    iVar13 = 0;
    iStack_3c = 0;
  }
  piStack_30 = piVar6;
  if (DAT_00ceca8c != 0) {
    CMapLight_UnlinkChainThenReleaseByFlag();
    DAT_00ceca8c = 0;
  }
  InterfaceCursor_SetMode();
  GxPalette_StoreBe2c2cThenBlit();
  iVar5 = TheTypedLookup(piVar6[2],piVar6[3],0x5a2);
  if (iVar5 == 0) {
    return;
  }
  uStack_5c = 0;
  uStack_58 = 0;
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  aiStack_54[2] = 0xffffffff;
  iStack_38 = iVar5;
  if (iVar13 == 0 && iStack_3c == 0) {
    cVar3 = Unit_C_IsActivePlayer();
    if (cVar3 == '\0') {
      CDataStore_AppendU32(0x1f0);
      CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(iVar5 + 8),(*(undefined4 **)(iVar5 + 8))[1]);
      iVar13 = piStack_30[4];
    }
    else {
      CDataStore_AppendU32(0x12e);
      iVar13 = piStack_30[4];
    }
    CDataStore_AppendU32(iVar13);
LAB_006e5854:
    DAT_00cead5c = piStack_30[4];
    SpellTarget_WriteCastBlock();
    aiStack_54[2] = 0;
    TheSendFanIn();
    cVar3 = Unit_C_IsActivePlayer();
    if (((cVar3 != '\0') && (cStack_2c == '\0')) && (piStack_30[4] != *(int *)(iVar5 + 0xc8c))) {
      Spell_C_PlaySpellCastVisual(iVar5);
      FrameScript_SignalTwiceViaE5bf0();
    }
    if ((DAT_00cecaa4 == '\0') && (piStack_30[4] == DAT_00ceca88)) {
      SetOrRestoreIdCeca88Call();
    }
    TheActivePlayerGetter();
    piVar6 = piStack_30;
    Spell_C_StartGlobalCooldown();
    iVar13 = piVar6[4];
    if ((iVar13 < 0) || (DAT_00c0d78c < iVar13)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(DAT_00c0d788 + iVar13 * 4);
    }
    if ((((*(byte *)(piVar6 + 8) & 0x20) != 0) || ((*(byte *)(piVar6 + 6) & 2) != 0)) &&
       (Player_C_SetSheathSend1E0(2,1,1), (*(byte *)(piVar6 + 8) & 0x20) != 0)) {
      *(uint *)(iVar5 + 0xd58) = *(uint *)(iVar5 + 0xd58) | 0x200;
      DAT_00ceac30 = *piVar6;
      FrameScript_SignalEvent();
      aiStack_54[5] = **(int **)(iVar5 + 8);
      iStack_3c = (*(int **)(iVar5 + 8))[1];
      lVar18 = TheActivePlayerGetter();
      if (lVar18 == CONCAT44(iStack_3c,aiStack_54[5])) {
        ActivePlayer_StopAttackAndCancelCast();
      }
      if (*piVar6 == DAT_00ceca88) {
        SetOrRestoreIdCeca88Call();
      }
    }
  }
  else {
    iVar13 = TheTypedLookup(iVar13,iStack_3c,0x5aa);
    if (iVar13 == 0) goto LAB_006e574e;
    piVar6 = (int *)TheTypedLookup(*(undefined4 *)(*(int *)(iVar13 + 0x114) + 8),
                                   *(undefined4 *)(*(int *)(iVar13 + 0x114) + 0xc),0x5af);
    if (piVar6 == (int *)0x0) {
LAB_006e56e9:
      ConsoleClient_WriteLine();
      if (aiStack_54[0] == -1) {
        return;
      }
      (*(code *)PTR_FUN_007ff9e8)(&uStack_5c,&uStack_58,aiStack_54);
      return;
    }
    aiStack_54[5] = **(int **)(iVar13 + 8);
    iStack_3c = (*(int **)(iVar13 + 8))[1];
    puVar7 = (uint *)(**(code **)(*piVar6 + 0x10))();
    uVar14 = 0;
    uStack_34 = 0;
    if (*puVar7 == 0) {
LAB_006e566b:
      ConsoleClient_WriteLine();
    }
    else {
      piVar6 = (int *)puVar7[1];
      do {
        if ((*piVar6 == aiStack_54[5]) && (piVar6[1] == iStack_3c)) {
          uStack_34 = uVar14;
          if ((int)uVar14 < 0) goto LAB_006e566b;
          iVar5 = TheTypedLookup(**(undefined4 **)(iVar13 + 0x114),
                                 (*(undefined4 **)(iVar13 + 0x114))[1],0x5bc);
          if (iVar5 == 0) goto LAB_006e56e9;
          uVar2 = Player_C_BagSlotIndex(*(undefined4 *)(*(int *)(iVar13 + 0x114) + 8),
                               *(undefined4 *)(*(int *)(iVar13 + 0x114) + 0xc));
          aiStack_54[3] = 0;
          aiStack_54[4] = 0;
          iStack_3c = CONCAT31(iStack_3c._1_3_,uVar2);
          iVar13 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar13 + 8) + 0xc),aiStack_54 + 3,0,0,0);
          if (iVar13 == 0) goto LAB_006e56e9;
          iVar8 = piStack_30[4];
          uVar14 = 0;
          piVar6 = (int *)(iVar13 + 0x130);
          goto LAB_006e5730;
        }
        uVar14 = uVar14 + 1;
        piVar6 = piVar6 + 2;
      } while (uVar14 < *puVar7);
      uStack_34 = uVar14;
      ConsoleClient_WriteLine();
    }
  }
  if (aiStack_54[0] == -1) {
    return;
  }
  (*(code *)PTR_FUN_007ff9e8)(&uStack_5c,&uStack_58,aiStack_54);
  return;
  while( true ) {
    uVar14 = uVar14 + 1;
    piVar6 = piVar6 + 1;
    if (4 < uVar14) break;
LAB_006e5730:
    if ((iVar8 == piVar6[-5]) && (*piVar6 == 0)) {
      if (-1 < (int)uVar14) {
        iVar5 = iStack_38;
        if ((((-1 < iVar8) && (iVar8 <= DAT_00c0d78c)) &&
            (iVar13 = *(int *)(DAT_00c0d788 + iVar8 * 4), iVar13 != 0)) &&
           (((iVar8 = Unit_BloodRowPtrOrAlt1d0(), iVar5 = iStack_38, iVar8 != 0 &&
             (iVar8 = *(int *)(iVar8 + 4), -1 < iVar8)) &&
            ((iVar8 <= DAT_00c0d750 && (iVar8 = *(int *)(DAT_00c0d74c + iVar8 * 4), iVar8 != 0))))))
        {
          Unit_C_PlaySpellVisualKit(iVar13,iVar8,4,0);
        }
        CDataStore_AppendU32(0xab);
        CDataStore_AppendU8(iStack_3c);
        CDataStore_AppendU8(uStack_34);
        CDataStore_AppendU8(uVar14);
        goto LAB_006e5854;
      }
      break;
    }
  }
LAB_006e574e:
  ConsoleClient_WriteLine();
  if (aiStack_54[0] == -1) {
    return;
  }
  (*(code *)PTR_FUN_007ff9e8)(&uStack_5c,&uStack_58,aiStack_54);
  return;
}

