
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AreaPOI_RefreshVisibleAndFacing(void)

{
  undefined *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  uint local_3c [6];
  float local_24 [4];
  int local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_0086f694 != -1) {
    uVar6 = 0;
    DAT_00cea66c = 0;
    fVar10 = (float10)zoom_to_scale();
    local_10 = (undefined4 *)(float)fVar10;
    uVar7 = 0;
    iVar8 = DAT_00cea690;
    if (DAT_00ceaaa8 != 0) {
      do {
        iVar3 = DAT_00cea69c[uVar7];
        if ((*(float *)(iVar3 + 0x10) == DAT_007ffd74) && (*(float *)(iVar3 + 0x14) == DAT_007ffd74)
           ) {
          if ((*(int *)(iVar8 + uVar7 * 4) != 0) || (*(int *)(DAT_00cea684 + uVar7 * 4) != 0)) {
            DAT_00cea678 = 1;
            *(undefined4 *)(iVar8 + uVar7 * 4) = 0;
            *(undefined4 *)(DAT_00cea684 + uVar7 * 4) = 0;
            iVar8 = DAT_00cea690;
          }
        }
        else if ((*(int *)(iVar3 + 0x70) == 0) ||
                (iVar3 = WorldState_ValueAtId(), iVar8 = DAT_00cea690, iVar3 != 0)) {
          iVar3 = DAT_00cea69c[uVar7];
          local_24[3] = _DAT_00ceaa7c - *(float *)(iVar3 + 0x10);
          fVar2 = _DAT_00ceaa80 - *(float *)(iVar3 + 0x14);
          if (SQRT(local_24[3] * local_24[3] + fVar2 * fVar2) / (float)local_10 <= _DAT_00811730) {
            if ((*(byte *)(iVar3 + 0x20) & 2) == 0) goto LAB_006d9bb0;
            AreaPOIRec_PtrArray_Grow(1,1);
            iVar8 = DAT_00cea66c * 4;
            DAT_00cea66c = DAT_00cea66c + 1;
            *(undefined4 *)(DAT_00cea670 + iVar8) = DAT_00cea69c[uVar7];
            if ((*(int *)(DAT_00cea690 + uVar7 * 4) != 0) &&
               (iVar8 = DAT_00cea690, *(int *)(DAT_00cea684 + uVar7 * 4) == 0)) goto LAB_006d9c2f;
            DAT_00cea678 = 1;
            *(undefined4 *)(DAT_00cea690 + uVar7 * 4) = 1;
            goto LAB_006d9c20;
          }
          if ((*(int *)(iVar8 + uVar7 * 4) != 0) || (*(int *)(DAT_00cea684 + uVar7 * 4) == 0)) {
            DAT_00cea678 = 1;
            *(undefined4 *)(iVar8 + uVar7 * 4) = 0;
            *(undefined4 *)(DAT_00cea684 + uVar7 * 4) = 1;
            iVar8 = DAT_00cea690;
          }
        }
        else {
LAB_006d9bb0:
          if ((*(int *)(iVar8 + uVar7 * 4) != 0) || (*(int *)(DAT_00cea684 + uVar7 * 4) != 0)) {
            DAT_00cea678 = 1;
            *(undefined4 *)(iVar8 + uVar7 * 4) = 0;
LAB_006d9c20:
            *(undefined4 *)(DAT_00cea684 + uVar7 * 4) = 0;
            iVar8 = DAT_00cea690;
          }
        }
LAB_006d9c2f:
        uVar7 = uVar7 + 1;
      } while (uVar7 < DAT_00ceaaa8);
    }
    uVar7 = 0xffffffff;
    local_24[1] = DAT_008116cc;
    local_24[2] = DAT_008116cc;
    local_3c[3] = 0xffffffff;
    local_3c[4] = 0xffffffff;
    local_3c[5] = 0xffffffff;
    local_24[0] = DAT_008116cc;
    local_8 = 0;
    local_c = 0;
    if (DAT_00ceaaa8 != 0) {
      local_10 = DAT_00cea69c;
      local_14 = DAT_00cea684 - (int)DAT_00cea69c;
      puVar9 = DAT_00cea69c;
      do {
        uVar4 = local_c;
        if (*(int *)(local_14 + (int)puVar9) != 0) {
          puVar1 = (undefined *)*puVar9;
          fVar2 = SQRT((*(float *)(puVar1 + 0x10) - _DAT_00ceaa7c) *
                       (*(float *)(puVar1 + 0x10) - _DAT_00ceaa7c) +
                       (*(float *)(puVar1 + 0x14) - _DAT_00ceaa80) *
                       (*(float *)(puVar1 + 0x14) - _DAT_00ceaa80));
          if ((fVar2 <= DAT_008116cc) || (puVar1 == &DAT_00cea848)) {
            uVar5 = *(uint *)(puVar1 + 4);
            local_10 = puVar9;
            if (uVar7 == 0xffffffff) {
              local_24[uVar6] = fVar2;
              local_3c[uVar6 + 3] = uVar4;
              local_3c[uVar6] = uVar5;
              uVar6 = uVar6 + 1;
              local_8 = uVar6;
            }
            else if ((int)uVar5 < (int)local_3c[uVar7]) {
              local_24[uVar7] = fVar2;
              local_3c[uVar7 + 3] = local_c;
              local_3c[uVar7] = uVar5;
            }
            else if ((uVar5 == local_3c[uVar7]) && (fVar2 < local_24[uVar7])) {
              local_24[uVar7] = fVar2;
              local_3c[uVar7 + 3] = local_c;
              local_3c[uVar7] = uVar5;
            }
            if (uVar6 == 3) {
              uVar7 = 0;
              uVar5 = 1;
              iVar8 = 0;
              do {
                if (((int)*(uint *)((int)local_3c + iVar8) < (int)local_3c[uVar5]) ||
                   ((local_3c[uVar5] == *(uint *)((int)local_3c + iVar8) &&
                    (*(float *)((int)local_24 + iVar8) < local_24[uVar5])))) {
                  iVar8 = uVar5 * 4;
                  uVar7 = uVar5;
                }
                uVar5 = uVar5 + 1;
                uVar4 = local_c;
                uVar6 = local_8;
                puVar9 = local_10;
              } while (uVar5 < 3);
            }
          }
        }
        puVar9 = puVar9 + 1;
        local_c = uVar4 + 1;
        local_10 = puVar9;
      } while (uVar4 + 1 < DAT_00ceaaa8);
    }
    uVar7 = uVar6;
    if (DAT_00ceaaac == uVar6) {
      uVar4 = 0;
      if (uVar6 != 0) {
        do {
          uVar7 = DAT_00ceaaac;
          if (local_3c[uVar4 + 3] != (&DAT_00cea65c)[uVar4]) goto LAB_006d9d90;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
    }
    else {
LAB_006d9d90:
      DAT_00ceaaac = uVar7;
      DAT_00ceaab0 = 1;
    }
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        puVar9 = DAT_00cea69c;
        uVar4 = local_3c[uVar7 + 3];
        (&DAT_00cea65c)[uVar7] = uVar4;
        local_3c[1] = *(undefined4 *)(puVar9[uVar4] + 0x14);
        local_3c[0] = *(uint *)(puVar9[uVar4] + 0x10);
        local_3c[2] = _DAT_00ceaa84;
        fVar10 = (float10)Facing_Atan2FromPoints();
        (&DAT_00cea650)[uVar7] = (float)fVar10;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
  }
  return;
}

