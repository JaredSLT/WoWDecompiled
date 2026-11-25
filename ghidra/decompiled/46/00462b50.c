
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MapWaterSounds_UpdatePositions(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float local_fc [2];
  undefined4 local_f4 [34];
  int local_6c [12];
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  int *local_24;
  undefined4 *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10;
  uint local_c;
  bool local_5;
  
  if ((*(int *)(DAT_00b2306c + 0x28) != 0) && (DAT_00835a44 < 1)) {
    uVar12 = 0x90;
    uVar11 = TheActivePlayerGetter(0x90);
    piVar4 = (int *)TheTypedLookup(uVar11,uVar12);
    if ((piVar4 != (int *)0x0) && (piVar4[0x38] != 0)) {
      puVar5 = local_f4;
      iVar6 = 0xc;
      local_24 = piVar4;
      do {
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5 = puVar5 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      Liquid_SampleTwelve(0x41100000,local_fc);
      iVar6 = 4;
      puVar5 = &DAT_00b230bc;
      do {
        *puVar5 = 0;
        puVar5[1] = 0;
        iVar6 = iVar6 + -1;
        puVar5[2] = 0;
        puVar5 = puVar5 + 0x1b;
      } while (iVar6 != 0);
      local_10 = local_fc;
      local_c = 0;
      do {
        uVar8 = local_c;
        if (local_6c[local_c] != 0) {
          uVar9 = local_c & 3;
          if (((uVar9 != 1) || (piVar4[0x38] == 0)) || (iVar6 = Area_GetFlag90Bit0(), iVar6 == 0)) {
            bVar2 = DAT_00cf77c0;
            uVar7 = uVar8 >> 2 & 3;
            piVar4 = &DAT_00b230b8 + uVar9 * 0x1b;
            bVar1 = DAT_00cf77c0 & 1;
            (&DAT_00b230bc)[uVar9 * 0x1b + uVar7] = (&DAT_00b230bc)[uVar9 * 0x1b + uVar7] + 1;
            if (bVar1 == 0) {
              DAT_00cf77c0 = bVar2 | 1;
              _DAT_00cf77c4 = SQRT(_DAT_00803550 * _DAT_00803550 + _DAT_00803550 * _DAT_00803550);
            }
            bVar10 = _DAT_00cf77c4 * _DAT_00cf77c4 <=
                     local_10[1] * local_10[1] + *local_10 * *local_10 + local_10[2] * local_10[2];
            if (bVar10) {
              local_1c = *local_10;
              local_18 = local_10[1];
              local_14 = local_10[2];
              local_5 = false;
            }
            else {
              local_30 = 0;
              local_1c = 0.0;
              local_28 = _DAT_00cf77c4;
              local_2c = 0;
              local_18 = 0.0;
              local_5 = true;
              local_14 = _DAT_00cf77c4;
            }
            local_5 = !bVar10;
            if (*piVar4 == 0) {
LAB_00462d2f:
              piVar4[uVar7 * 3 + 0x10] = (int)local_1c;
              piVar4[uVar7 * 3 + 0x11] = (int)local_18;
              piVar4[uVar7 * 3 + 0x12] = (int)local_14;
              uVar8 = local_c;
              if ((local_5) && (*(char *)(uVar7 + 100 + (int)piVar4) != '\0')) {
                piVar4[uVar7 * 3 + 7] = (int)local_1c;
                piVar4[uVar7 * 3 + 8] = (int)local_18;
                piVar4[uVar7 * 3 + 9] = (int)local_14;
              }
            }
            else {
              local_20 = &DAT_00b230f8 + uVar9 * 0x1b + uVar7 * 3;
              if ((((float)(&DAT_00b230f8)[uVar9 * 0x1b + uVar7 * 3] != local_1c) ||
                  ((float)local_20[1] != local_18)) || ((float)local_20[2] != local_14))
              goto LAB_00462d2f;
            }
            *(bool *)(uVar7 + 100 + (int)piVar4) = local_5;
            piVar4 = local_24;
          }
        }
        local_10 = local_10 + 3;
        local_c = uVar8 + 1;
      } while (uVar8 + 1 < 0xc);
      (**(code **)(*piVar4 + 0x14))(local_3c);
      local_c = 0;
      iVar6 = 4;
      do {
        if (local_c < 2) {
          cVar3 = MapWaterSounds_UpdateFirstSlot(local_3c);
          if (cVar3 != '\0') {
            local_c = local_c + 1;
          }
        }
        else {
          FmodSound_FadePlayingOrStopIfLive(0);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      DAT_00b2326c = DAT_00b2326c & 0xfffffffe;
    }
  }
  return;
}

