
void Player_C_RefreshTrainerList(void)

{
  byte bVar1;
  undefined4 *puVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  if (DAT_00b73a00 != 0 || DAT_00b73a04 != 0) {
    uVar16 = 0x90;
    uVar14 = TheActivePlayerGetter(0x90);
    local_c = TheTypedLookup(uVar14,uVar16);
    if (local_c != 0) {
      local_8 = 0;
      if (DAT_00b73a10 != 0) {
LAB_004d7d94:
        piVar7 = *(int **)(DAT_00b737b0 + local_8 * 4);
        iVar10 = *piVar7;
        if ((((iVar10 != -1) && (-1 < iVar10)) && (iVar10 <= DAT_00c0d78c)) &&
           (local_28 = *(int *)(DAT_00c0d788 + iVar10 * 4), local_28 != 0)) {
          local_1c = 0;
          local_2c = 0;
          local_14 = 0;
          local_18 = 0;
          local_24 = 0;
          local_10 = (int *)(local_28 + 0xf4);
          *(undefined1 *)(piVar7 + 0xc) = 0;
          do {
            if (*local_10 == 0x24) {
              iVar10 = local_10[0x30];
              local_14 = local_14 + 1;
              local_2c = iVar10;
              cVar4 = Unit_TestSpellIdBitOrScan(iVar10);
              cVar5 = Unit_SpellChainBitOrScan(iVar10);
              if ((DAT_00b73a08 == 1) && (cVar5 != '\0')) {
                *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 3;
              }
              else {
                if ((cVar4 == '\0') && (cVar5 == '\0')) goto LAB_004d7e5a;
LAB_004d800f:
                local_18 = local_18 + 1;
              }
            }
            else {
LAB_004d7e5a:
              if (*local_10 == 0x2c) {
                Spell_C_RoundPackedEffectMods(local_38,&local_30,0,0,0);
                local_20 = 0;
                uVar12 = 0;
                do {
                  lVar3 = **(longlong **)(local_c + 8);
                  lVar15 = TheActivePlayerGetter();
                  iVar10 = local_c;
                  if (lVar15 == lVar3) {
                    uVar6 = *(ushort *)(*(int *)(local_c + 0xe68) + 0x848 + uVar12);
                  }
                  else {
                    uVar6 = 0;
                  }
                  if ((uint)uVar6 == local_10[0x2d]) {
                    lVar3 = **(longlong **)(local_c + 8);
                    lVar15 = TheActivePlayerGetter();
                    if (lVar15 == lVar3) {
                      uVar6 = *(ushort *)(*(int *)(iVar10 + 0xe68) + 0x84a + local_20 * 0xc);
                    }
                    else {
                      uVar6 = 0;
                    }
                    if (local_30 <= (int)(uint)uVar6) {
                      *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 2;
                    }
                    break;
                  }
                  local_20 = local_20 + 1;
                  uVar12 = uVar12 + 0xc;
                } while (uVar12 < 0x600);
              }
              piVar7 = local_10;
              if (*local_10 == 0x39) {
                local_14 = local_14 + 1;
                iVar10 = TheTypedLookup(*(undefined4 *)(*(int *)(local_c + 0x110) + 8),
                                        *(undefined4 *)(*(int *)(local_c + 0x110) + 0xc),0x224);
                local_1c = iVar10;
                if (iVar10 == 0) {
                  *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 1;
                  break;
                }
                iVar9 = piVar7[0x30];
                cVar4 = Unit_TestSpellIdBitOrScan(iVar9);
                if ((cVar4 != '\0') || (cVar4 = Unit_SpellChainBitOrScan(iVar9), cVar4 != '\0'))
                goto LAB_004d800f;
                bVar1 = *(byte *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x14);
                if ((1 < bVar1) && (*(int *)(*(int *)(iVar10 + 0x110) + 0x70) < (int)(uint)bVar1)) {
                  *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 1;
                  break;
                }
              }
            }
            local_24 = local_24 + 1;
            local_10 = local_10 + 1;
          } while (local_24 < 3);
          uVar12 = 0;
          if ((0 < local_14) && (local_18 == local_14)) {
            *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 2;
          }
          iVar10 = *(int *)(DAT_00b737b0 + local_8 * 4);
          if (*(char *)(iVar10 + 0x30) == '\0') {
            if (*(int *)(iVar10 + 0x18) != 0) {
              local_24 = 0;
              local_18 = 0;
              do {
                lVar3 = **(longlong **)(local_c + 8);
                lVar15 = TheActivePlayerGetter();
                iVar10 = local_c;
                if (lVar15 == lVar3) {
                  uVar6 = *(ushort *)(*(int *)(local_c + 0xe68) + 0x848 + uVar12);
                }
                else {
                  uVar6 = 0;
                }
                if ((uint)uVar6 == *(uint *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x18)) {
                  lVar3 = **(longlong **)(local_c + 8);
                  lVar15 = TheActivePlayerGetter();
                  iVar9 = local_18;
                  if (lVar15 == lVar3) {
                    local_24 = (uint)*(ushort *)(*(int *)(iVar10 + 0xe68) + 0x84e + local_18 * 0xc);
                    if (local_24 != 0) {
                      local_24 = local_24 +
                                 *(ushort *)(*(int *)(iVar10 + 0xe68) + local_18 * 0xc + 0x852);
                    }
                  }
                  else {
                    local_24 = 0;
                  }
                  lVar3 = **(longlong **)(iVar10 + 8);
                  lVar15 = TheActivePlayerGetter();
                  if (lVar15 == lVar3) {
                    uVar12 = (uint)*(ushort *)(*(int *)(iVar10 + 0xe68) + (iVar9 * 3 + 0x213) * 4);
                    if (uVar12 != 0) {
                      uVar12 = uVar12 + *(ushort *)(*(int *)(iVar10 + 0xe68) + 0x852 + iVar9 * 0xc);
                    }
                  }
                  else {
                    uVar12 = 0;
                  }
                  iVar10 = *(int *)(DAT_00b737b0 + local_8 * 4);
                  if ((int)uVar12 < *(int *)(iVar10 + 0x1c)) {
                    *(undefined1 *)(iVar10 + 0x30) = 1;
                  }
                  break;
                }
                local_18 = local_18 + 1;
                uVar12 = uVar12 + 0xc;
              } while (uVar12 < 0x600);
              iVar10 = *(int *)(DAT_00b737b0 + local_8 * 4);
              iVar9 = *(int *)(iVar10 + 0x20);
              if (((-1 < iVar9) && (iVar9 <= DAT_00c0d78c)) &&
                 (iVar9 = *(int *)(DAT_00c0d788 + iVar9 * 4), iVar9 != 0)) {
                uVar12 = 0;
                piVar7 = (int *)(iVar9 + 0x1a8);
                do {
                  if ((piVar7[-0x2d] == 0x2c) && (*piVar7 == *(int *)(iVar10 + 0x18))) {
                    Spell_C_RoundPackedEffectMods(local_3c,&local_34,0,0,0);
                    if ((int)local_24 < local_34 * 5) {
                      *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 1;
                    }
                    break;
                  }
                  uVar12 = uVar12 + 1;
                  piVar7 = piVar7 + 1;
                } while (uVar12 < 3);
              }
            }
            uVar12 = local_8;
            if (*(char *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) == '\0') {
              uVar11 = 0x24;
              uVar8 = local_8;
              if (local_1c == 0) {
                local_24 = 0;
                do {
                  iVar10 = *(int *)(uVar11 + *(int *)(DAT_00b737b0 + uVar12 * 4));
                  if (((iVar10 != 0) && (cVar4 = Unit_TestSpellIdBitOrScan(iVar10), cVar4 == '\0')) &&
                     (cVar4 = Unit_SpellChainBitOrScan(*(undefined4 *)
                                            (*(int *)(DAT_00b737b0 + uVar12 * 4) + uVar11)),
                     iVar10 = local_2c, cVar4 == '\0')) {
                    if ((((DAT_00b73a08 != 1) || (local_2c == 0)) ||
                        (iVar9 = SkillLineAbility_FindValue(*(undefined4 *)
                                               (*(int *)(DAT_00b737b0 + uVar12 * 4) + 0x24 +
                                               local_24 * 4)), iVar9 == 0)) ||
                       (*(int *)(iVar9 + 0x20) != iVar10)) goto LAB_004d83ad;
                    *(undefined1 *)(*(int *)(DAT_00b737b0 + uVar12 * 4) + 0x30) = 3;
                    goto LAB_004d823d;
                  }
                  local_24 = local_24 + 1;
                  uVar11 = uVar11 + 4;
                  uVar8 = local_8;
                } while (uVar11 < 0x30);
              }
              else {
                do {
                  iVar10 = *(int *)(uVar11 + *(int *)(DAT_00b737b0 + uVar8 * 4));
                  if (((iVar10 != 0) && (cVar4 = Unit_TestSpellIdBitOrScan(iVar10), cVar4 == '\0')) &&
                     (cVar4 = Unit_SpellChainBitOrScan(*(undefined4 *)
                                            (*(int *)(DAT_00b737b0 + uVar8 * 4) + uVar11)),
                     uVar8 = local_8, cVar4 == '\0')) goto LAB_004d83ad;
                  uVar11 = uVar11 + 4;
                } while (uVar11 < 0x30);
              }
              iVar10 = *(int *)(DAT_00b737b0 + uVar8 * 4);
              bVar1 = *(byte *)(iVar10 + 0x14);
              if ((1 < bVar1) && (*(int *)(*(int *)(local_c + 0x110) + 0x70) < (int)(uint)bVar1)) {
                *(undefined1 *)(iVar10 + 0x30) = 1;
              }
            }
          }
        }
        goto LAB_004d823d;
      }
LAB_004d8252:
      uVar12 = 0;
      if (DAT_00b73a14 != 0) {
        do {
          puVar2 = *(undefined4 **)(DAT_00b739c0 + uVar12 * 4);
          puVar13 = puVar2;
          for (iVar10 = 6; puVar13 = puVar13 + 1, iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar13 = 0;
          }
          puVar2[9] = 1;
          uVar12 = uVar12 + 1;
        } while (uVar12 < DAT_00b73a14);
      }
      local_8 = 0;
      iVar10 = DAT_00b739c0;
      uVar12 = DAT_00b73a14;
      if (DAT_00b73a10 != 0) {
        do {
          piVar7 = *(int **)(DAT_00b737b0 + local_8 * 4);
          if (*piVar7 != -1) {
            if ((DAT_00b73a08 == 1) && ((char)piVar7[0xc] == '\x02')) {
              piVar7[1] = -1;
              iVar10 = DAT_00b739c0;
              uVar12 = DAT_00b73a14;
            }
            uVar8 = 0;
            if (uVar12 != 0) {
              iVar9 = *(int *)(DAT_00b737b0 + local_8 * 4);
              do {
                if (**(int **)(iVar10 + uVar8 * 4) == *(int *)(iVar9 + 4)) {
                  piVar7 = (int *)(*(int *)(iVar10 + uVar8 * 4) + 4 +
                                  (uint)*(byte *)(iVar9 + 0x30) * 4);
                  *piVar7 = *piVar7 + 1;
                  iVar10 = DAT_00b739c0;
                  uVar12 = DAT_00b73a14;
                  break;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar12);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < DAT_00b73a10);
      }
      Trainer_MarkRowsAndQsort();
      FrameScript_SignalEvent();
    }
  }
  return;
LAB_004d83ad:
  *(undefined1 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x30) = 1;
LAB_004d823d:
  local_8 = local_8 + 1;
  if (DAT_00b73a10 <= local_8) goto LAB_004d8252;
  goto LAB_004d7d94;
}

