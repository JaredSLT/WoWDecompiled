
void Player_ClickCorpse(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  piVar3 = (int *)TheTypedLookup(uVar7,uVar8);
  piVar1 = param_1;
  if (piVar3 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_24);
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_30);
    C3Vector_StoreXYZ(*pfVar5 - *pfVar4,pfVar5[1] - pfVar4[1],pfVar5[2] - pfVar4[2]);
    local_8 = local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
    iVar6 = Object_DynFlagsBit0();
    if (iVar6 != 0) {
      iVar6 = Player_C_CanStartLoot(piVar1);
      if ((iVar6 == 0) &&
         ((piVar3[0x74a] != *(int *)piVar1[2] || (piVar3[0x74b] != ((int *)piVar1[2])[1])))) {
        EvtContext_FindLockedNode8();
        GxPalette_StoreBe2c2cThenBlit();
        return;
      }
      EvtContext_FindLockedNode8();
      GxPalette_StoreBe2c2cThenBlit();
      return;
    }
    if (((*(uint *)(piVar1[0x44] + 0x74) >> 5 & 1) != 0) && (DAT_00b700e8 != 0)) {
      cVar2 = Unit_IsFactionFriendly(piVar1);
      if (cVar2 == '\0') {
        Spell_C_GetMinMaxRange(local_c,&param_1,0);
        if ((float)param_1 * (float)param_1 < local_8) {
          Player_C_RaceFactionSide();
          GxPalette_StoreBe2c2cThenBlit();
          return;
        }
        Player_C_RaceFactionSide();
        GxPalette_StoreBe2c2cThenBlit();
        return;
      }
    }
    thunk_GxPalette_StoreBe2c2cThenBlit();
  }
  return;
}

