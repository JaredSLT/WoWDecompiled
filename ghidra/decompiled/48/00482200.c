
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_ClickUnitOrPlayer(int *param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int local_c;
  float local_8;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  piVar4 = (int *)TheTypedLookup(uVar8,uVar9);
  piVar2 = param_1;
  if (piVar4 != (int *)0x0) {
    if ((*(byte *)(piVar4 + 0x71c) & 1) == 0) {
      puVar10 = local_18;
      uVar9 = (**(code **)(*param_1 + 0x14))(puVar10);
      (**(code **)(*piVar4 + 0x14))(local_24,uVar9);
      pfVar6 = (float *)Player_ClickUnit_SubVec3(puVar10);
      local_8 = pfVar6[2] * pfVar6[2] + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6;
      cVar3 = Unit_GateFriendlyClick(piVar2);
      if (cVar3 == '\0') {
        iVar5 = Unit_C_LootClickReady(*(undefined4 *)(local_c + 0x65bc));
        if (iVar5 != 0) {
          iVar5 = Player_C_CanStartLoot(piVar2);
          if ((iVar5 == 0) &&
             ((piVar4[0x74a] != *(int *)piVar2[2] || (piVar4[0x74b] != ((int *)piVar2[2])[1])))) {
            EvtContext_FindLockedNode8();
            GxPalette_StoreBe2c2cThenBlit();
            return;
          }
          EvtContext_FindLockedNode8();
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((((*(uint *)(piVar2[0x44] + 0xa0) >> 0x1a & 1) != 0) &&
            (uVar7 = *(uint *)(piVar2[2] + 8) >> 4, (&DAT_00b700e4)[uVar7 & 1] != 0)) &&
           (((uVar7 & 1) == 0 || (cVar3 = Unit_C_Return1IfReactionGe4(piVar2), cVar3 == '\0')))) {
          Spell_C_GetMinMaxRange(&local_c,&param_1,piVar2);
          bVar1 = local_8 <= (float)param_1 * (float)param_1;
          if ((*(uint *)(piVar2[2] + 8) >> 4 & 1) != 0) {
            if (!bVar1) {
              Player_C_RaceFactionSide();
              GxPalette_StoreBe2c2cThenBlit();
              return;
            }
            Player_C_RaceFactionSide();
            GxPalette_StoreBe2c2cThenBlit();
            return;
          }
          if (bVar1) {
            GxPalette_StoreBe2c2cThenBlit();
            return;
          }
          goto LAB_004824b3;
        }
        cVar3 = Unit_C_IsDeadOrGhost();
        if ((((cVar3 == '\0') && (*(int *)(piVar4[0x44] + 0x1fc) < 1)) &&
            ((0 < *(int *)(piVar2[0x44] + 0x40) || ((*(uint *)(piVar2[0x44] + 0x224) >> 5 & 1) != 0)
             ))) && (((cVar3 = Unit_C_FalseIfBlockedOrFriendly(piVar2), cVar3 != '\0' &&
                      ((*(uint *)(piVar4[0x44] + 0xa0) & 0x20000) == 0)) && (DAT_00b4b3e4 != 0)))) {
          if (_DAT_0080447c < local_8) {
            GxPalette_StoreBe2c2cThenBlit();
            return;
          }
          goto LAB_004822b5;
        }
      }
      else {
        if ((*(byte *)(piVar2[0x44] + 0x234) & 1) != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        iVar5 = Unit_C_HasQuestDialog(piVar2);
        if (iVar5 != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        uVar7 = *(uint *)(piVar2[0x44] + 0x234);
        if ((uVar7 >> 2 & 1) != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((uVar7 >> 3 & 1) != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((uVar7 >> 4 & 1) != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if (((uVar7 >> 5 & 1) != 0) || ((uVar7 >> 6 & 1) != 0)) {
LAB_004824cc:
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((uVar7 >> 7 & 1) != 0) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((uVar7 >> 8 & 1) != 0) {
LAB_004824b3:
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if (((((uVar7 >> 9 & 1) != 0) || ((uVar7 >> 10 & 1) != 0)) ||
            (((*(uint *)(piVar2[0x44] + 0x234) >> 9 & 1) != 0 &&
             ((*(uint *)(piVar2[0x44] + 0x234) >> 10 & 1) != 0)))) || ((uVar7 >> 0xb & 1) != 0)) {
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        if ((uVar7 >> 0xc & 1) != 0) goto LAB_004824b3;
        if ((uVar7 >> 0xd & 1) != 0) goto LAB_004824cc;
      }
    }
    else {
      iVar5 = Player_C_ControlledFarSight();
      piVar2 = param_1;
      if (((0 < *(int *)(param_1[0x44] + 0x40)) && (iVar5 != 0)) &&
         (((cVar3 = Unit_C_IsDeadOrGhost(), cVar3 == '\0' && (*(int *)(*(int *)(iVar5 + 0x110) + 0x1fc) < 1)
           ) && (((iVar5 = piVar2[0x44], 0 < *(int *)(iVar5 + 0x40) ||
                  ((*(uint *)(iVar5 + 0x224) >> 5 & 1) != 0)) &&
                 (cVar3 = Unit_C_FalseIfBlockedOrFriendly(piVar2), cVar3 != '\0')))))) {
LAB_004822b5:
        GxPalette_StoreBe2c2cThenBlit();
        return;
      }
    }
    thunk_GxPalette_StoreBe2c2cThenBlit();
  }
  return;
}

