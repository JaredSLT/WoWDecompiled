
undefined4 igPlayerInviteAccept(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 auStack_7e0 [328];
  int aiStack_2c0 [80];
  uint auStack_180 [40];
  char acStack_e0 [48];
  undefined1 auStack_b0 [40];
  int aiStack_88 [8];
  int aiStack_68 [9];
  undefined4 uStack_44;
  undefined1 uStack_39;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_25;
  int iStack_24;
  uint uStack_20;
  byte bStack_19;
  undefined4 *puStack_18;
  char cStack_12;
  byte bStack_11;
  
  TheByteReader(&cStack_12);
  TheByteReader(&bStack_19);
  CDataStore_ReadU32_ObjectUpdate(&uStack_20);
  piVar5 = aiStack_68;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  piVar5 = aiStack_88;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  piVar5 = aiStack_2c0;
  for (iVar6 = 0x50; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  iStack_38 = 0;
  puStack_18 = (undefined4 *)0x0;
  iStack_24 = 0;
  do {
    puVar7 = puStack_18;
    lVar10 = thunk_PartyFrame_GuidPairAtIndex();
    aiStack_68[(int)puVar7 * 2] = (int)lVar10;
    aiStack_68[(int)puVar7 * 2 + 1] = (int)((ulonglong)lVar10 >> 0x20);
    if (lVar10 != 0) {
      if ((&DAT_00bc6f48)[(int)puVar7 * 2] == 0 && (&DAT_00bc6f4c)[(int)puVar7 * 2] == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(&DAT_00bc70b0 + iStack_24);
      }
      puVar8 = (undefined4 *)((int)auStack_7e0 + iStack_24);
      for (iVar6 = 0x52; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iStack_38 = 1;
      puVar7 = puStack_18;
    }
    puStack_18 = (undefined4 *)((int)puVar7 + 1);
    iStack_24 = iStack_24 + 0x148;
  } while (puStack_18 < 4);
  PartyFrame_ClearMembers();
  if (DAT_00b713e0 != 0) {
    iStack_38 = 1;
  }
  iStack_24 = 0;
  iStack_34 = 0;
  puStack_18 = (undefined4 *)0x0;
  if (uStack_20 != 0) {
    do {
      puVar7 = puStack_18;
      TheCStringReader(acStack_e0,0x30);
      TheEightByteReader(&iStack_30);
      TheByteReader(auStack_b0 + (int)puVar7);
      TheByteReader(&bStack_11);
      lVar10 = TheActivePlayerGetter();
      iVar6 = iStack_30;
      if (lVar10 != CONCAT44(iStack_2c,iStack_30)) {
        aiStack_2c0[(int)puVar7 * 2 + 1] = iStack_2c;
        bVar1 = bStack_11;
        uVar2 = (uint)bStack_11;
        aiStack_2c0[(int)puVar7 * 2] = iVar6;
        auStack_180[(int)puVar7] = uVar2;
        iVar4 = iStack_24;
        iVar12 = iStack_2c;
        if ((((bVar1 ^ bStack_19) & 0x7f) == 0) && (iStack_24 < 4)) {
          aiStack_88[iStack_24 * 2] = iVar6;
          aiStack_88[iVar4 * 2 + 1] = iVar12;
          if (iStack_38 == 0) {
            iStack_34 = 1;
LAB_005e6c2b:
            puStack_18 = (undefined4 *)0x0;
          }
          else {
            uVar2 = 0;
            do {
              if ((aiStack_68[uVar2 * 2] == iVar6) &&
                 (puVar7 = puStack_18, aiStack_68[uVar2 * 2 + 1] == iStack_2c)) break;
              uVar2 = uVar2 + 1;
            } while (uVar2 < 4);
            if ((cStack_12 == '\0') && (uVar2 == 4)) {
              Player_C_FormatIndexedMessage(0x45,acStack_e0);
              iStack_34 = 1;
              iVar6 = iStack_30;
              goto LAB_005e6c2b;
            }
            if (3 < uVar2) goto LAB_005e6c2b;
            puStack_18 = auStack_7e0 + uVar2 * 0x52;
          }
          PartyFrame_StoreMember(iVar6,iStack_2c);
          iStack_24 = iStack_24 + 1;
        }
      }
      puStack_18 = (undefined4 *)((int)puVar7 + 1);
    } while (puStack_18 < uStack_20);
  }
  FrameScript_SignalEvent();
  TheEightByteReader(aiStack_68 + 8);
  Party_SetGuidIndexAndSignal(aiStack_68[8],uStack_44);
  if ((((iStack_34 != 0) && (MasterSoundEffects_PlayNamed(), iStack_38 == 0)) &&
      (lVar10 = TheActivePlayerGetter(), lVar10 == CONCAT44(uStack_44,aiStack_68[8]))) &&
     (acStack_e0[0] != '\0')) {
    Player_C_FormatIndexedMessage(0x45,acStack_e0);
  }
  uVar2 = uStack_20;
  if (cStack_12 == '\0') {
    puStack_18 = (undefined4 *)0x0;
    do {
      iVar12 = aiStack_68[(int)puStack_18 * 2];
      iVar6 = aiStack_68[(int)puStack_18 * 2 + 1];
      if (iVar12 != 0 || iVar6 != 0) {
        uVar3 = 0;
        if (uVar2 != 0) {
          do {
            if ((aiStack_88[uVar3 * 2] == iVar12) && (aiStack_88[uVar3 * 2 + 1] == iVar6)) break;
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar2);
        }
        if (uVar3 == uVar2) {
          iStack_30 = 0;
          iStack_2c = 0;
          iVar4 = NameCache_GetOrQuery(iVar12,iVar6,&iStack_30,0,0,0);
          if (iVar4 != 0) {
            Player_C_FormatIndexedMessage(0x41,iVar4);
          }
          iStack_34 = TheTypedLookup(iVar12,iVar6,0x7cd);
          if (iStack_34 == 0) {
LAB_005e6df2:
            GameUI_ClearTarget(iVar12,iVar6);
            uVar2 = uStack_20;
          }
          else {
            piVar5 = *(int **)(iStack_34 + 0x110);
            if (*piVar5 == 0 && piVar5[1] == 0) {
              piVar5 = piVar5 + 2;
            }
            uVar2 = uStack_20;
            if (*piVar5 != 0 || piVar5[1] != 0) {
              piVar5 = *(int **)(iStack_34 + 0x110);
              if (*piVar5 == 0 && piVar5[1] == 0) {
                piVar5 = piVar5 + 2;
              }
              iVar6 = TheTypedLookup(*piVar5,piVar5[1],2000);
              uVar2 = uStack_20;
              if (iVar6 == 0) {
                piVar5 = *(int **)(iStack_34 + 0x110);
                if (*piVar5 == 0 && piVar5[1] == 0) {
                  piVar5 = piVar5 + 2;
                }
                iVar6 = piVar5[1];
                iVar12 = *piVar5;
                goto LAB_005e6df2;
              }
            }
          }
        }
      }
      puStack_18 = (undefined4 *)((int)puStack_18 + 1);
    } while (puStack_18 < 4);
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    TheByteReader(&uStack_25);
    TheEightByteReader(&iStack_30);
    TheByteReader(&bStack_11);
    TheByteReader(&uStack_39);
    Loot_PublishMethodAndThreshold(iStack_30,iStack_2c);
    uVar3 = uStack_20;
  }
  bVar9 = DAT_00b713e0 == 0;
  if (cStack_12 == '\0') {
    RaidInfo_ClearRoster();
  }
  else {
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar11 = TheActivePlayerGetter();
      aiStack_2c0[uStack_20 * 2] = (int)uVar11;
      aiStack_2c0[uStack_20 * 2 + 1] = (int)((ulonglong)uVar11 >> 0x20);
      auStack_180[uStack_20] = (uint)bStack_19;
      auStack_b0[uStack_20] = 1;
      uVar2 = uStack_20 + 1;
      uStack_20 = uVar2;
    }
    RaidInfo_ApplyRoster(auStack_b0,uVar2);
  }
  if (bVar9) {
    if (DAT_00b713e0 == 0) {
      return 1;
    }
  }
  else if (DAT_00b713e0 != 0) {
    return 1;
  }
  uVar13 = 0x90;
  uVar11 = TheActivePlayerGetter(0x90);
  iVar6 = TheTypedLookup(uVar11,uVar13);
  if (iVar6 != 0) {
    Player_C_WalkObjectsIfPlayer();
  }
  return 1;
}

