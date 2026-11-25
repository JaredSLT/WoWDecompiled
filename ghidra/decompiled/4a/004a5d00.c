
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldMap_LoadZmp(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 local_12c [260];
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  undefined4 *local_14;
  float local_10;
  int local_c;
  float local_8;
  
  fVar2 = DAT_00c0d5b8;
  uVar8 = 0;
  fVar1 = 0.0;
  local_8 = DAT_00c0d5b8;
  puVar3 = DAT_00c0d5b4;
  if (DAT_00c0d5b8 != 0.0) {
    do {
      if ((((-1 < (int)fVar1) && ((int)fVar1 < (int)DAT_00c0d5b8)) && (puVar3 != (undefined4 *)0x0))
         && (puVar3[2] == 0)) {
        uVar8 = uVar8 + 1;
      }
      fVar1 = (float)((int)fVar1 + 1);
      puVar3 = puVar3 + 8;
    } while ((uint)fVar1 < (uint)DAT_00c0d5b8);
  }
  uVar7 = DAT_00b6e664;
  if (uVar8 != DAT_00b6e664) {
    if (uVar8 == 0) {
      WorldMapContinentInfo_Destroy(0);
      _DAT_00b6e660 = 0;
      DAT_00b6e664 = 0;
      DAT_00b6e668 = (int *)0x0;
      uVar7 = DAT_00b6e664;
    }
    else {
      WorldMapContinentInfo_Realloc(uVar8);
      uVar7 = uVar8;
      if (DAT_00b6e664 < uVar8) {
        iVar9 = DAT_00b6e664 * 0x10024;
        iVar11 = uVar8 - DAT_00b6e664;
        do {
          if (iVar9 + (int)DAT_00b6e668 != 0) {
            WorldMapContinentInfo_ClearBounds();
          }
          iVar9 = iVar9 + 0x10024;
          iVar11 = iVar11 + -1;
          fVar2 = local_8;
        } while (iVar11 != 0);
      }
    }
  }
  DAT_00b6e664 = uVar7;
  local_18 = 0.0;
  if (fVar2 != 0.0) {
    iVar9 = 0;
    local_c = 0;
    local_24 = 0;
    local_20 = 0x14;
    do {
      if (((-1 < local_24) && ((int)local_18 < (int)DAT_00c0d5b8)) &&
         ((local_14 = (undefined4 *)(local_24 + (int)DAT_00c0d5b4), local_14 != (undefined4 *)0x0 &&
          (local_14[2] == 0)))) {
        *(undefined4 *)(iVar9 + (int)DAT_00b6e668) = local_14[1];
        *(undefined4 *)(iVar9 + 4 + (int)DAT_00b6e668) = *local_14;
        iVar11 = 0;
        fVar2 = 0.0;
        piVar5 = DAT_00c0d5b4 + 1;
        do {
          if (((-1 < (int)fVar2) && ((int)fVar2 < (int)DAT_00c0d5b8)) &&
             ((piVar5 != (int *)0x4 &&
              ((piVar5[1] != 0 && (iVar9 = local_c, *piVar5 == local_14[1])))))) {
            iVar11 = iVar11 + 1;
          }
          fVar2 = (float)((int)fVar2 + 1);
          piVar5 = piVar5 + 8;
        } while ((uint)fVar2 < (uint)local_8);
        puVar3 = (undefined4 *)(iVar9 + 8 + (int)DAT_00b6e668);
        if (iVar11 != *(int *)(iVar9 + 0xc + (int)DAT_00b6e668)) {
          if (iVar11 == 0) {
            ScalarDtor_FreePlus8_delete(0);
            *puVar3 = 0;
            puVar3[2] = 0;
          }
          else {
            PtrVec_H_SetCapExact(iVar11);
          }
          puVar3[1] = iVar11;
        }
        iVar11 = 0;
        local_10 = 0.0;
        iVar10 = 0;
        do {
          if ((((-1 < iVar10) && ((int)local_10 < (int)DAT_00c0d5b8)) &&
              (puVar3 = (undefined4 *)((int)DAT_00c0d5b4 + iVar10), puVar3 != (undefined4 *)0x0)) &&
             ((puVar3[2] != 0 && (iVar9 = local_c, puVar3[1] == local_14[1])))) {
            *(undefined4 *)(iVar11 * 4 + *(int *)(local_c + 0x10 + (int)DAT_00b6e668)) = *puVar3;
            iVar11 = iVar11 + 1;
          }
          local_10 = (float)((int)local_10 + 1);
          iVar10 = iVar10 + 0x20;
        } while ((uint)local_10 < (uint)local_8);
        CRT_qsort(*(undefined4 *)(iVar9 + 0x10 + (int)DAT_00b6e668),iVar11,4,WorldMapArea_CmpAreaTableName);
        uVar8 = 0;
        if (DAT_00c0d5a4 != 0) {
          iVar11 = DAT_00c0d5a0;
          do {
            if (((int)uVar8 < 0) || (iVar10 = iVar11, (int)DAT_00c0d5a4 <= (int)uVar8)) {
              iVar10 = 0;
            }
            if (*(int *)(iVar10 + 4) == local_14[1]) {
              fVar2 = *(float *)(iVar10 + 0x20) * _DAT_00806534;
              fVar1 = (_DAT_00806530 - fVar2) + *(float *)(iVar10 + 0x18);
              local_10 = (_DAT_0080652c - fVar2) + *(float *)(iVar10 + 0x1c);
              *(float *)(iVar9 + 0x10018 + (int)DAT_00b6e668) =
                   ((float)*(int *)(iVar10 + 8) * *(float *)(iVar10 + 0x20) + fVar1) * _DAT_00806528
              ;
              *(float *)(iVar9 + 0x10020 + (int)DAT_00b6e668) =
                   ((float)(*(int *)(iVar10 + 0xc) + 1) * *(float *)(iVar10 + 0x20) + fVar1) *
                   _DAT_00806528;
              *(float *)(iVar9 + 0x10014 + (int)DAT_00b6e668) =
                   ((float)*(int *)(iVar10 + 0x10) * *(float *)(iVar10 + 0x20) + local_10) *
                   _DAT_00806524;
              local_1c = *(int *)(iVar10 + 0x14) + 1;
              *(float *)(iVar9 + 0x1001c + (int)DAT_00b6e668) =
                   ((float)local_1c * *(float *)(iVar10 + 0x20) + local_10) * _DAT_00806524;
              break;
            }
            uVar8 = uVar8 + 1;
            iVar11 = iVar11 + 0x34;
          } while (uVar8 < DAT_00c0d5a4);
        }
        SStr_PrintfVaStack(local_12c,0x104,s_Interface_WorldMap__s_zmp_00845374,local_14[3]);
        iVar11 = thunk_SFile2_OpenFile(local_12c,&local_28);
        if (iVar11 == 0) {
          iVar9 = iVar9 + 0x10024;
          local_20 = local_20 + 0x10024;
          local_c = iVar9;
        }
        else {
          SFile_ReadSyncOrEnqueueByKind(local_28,iVar9 + 0x14 + (int)DAT_00b6e668,0x10000,0,0,0);
          SFile_CloseAndFreeFile(local_28);
          local_1c = 0x80;
          iVar9 = local_20;
          do {
            local_10 = 1.79366e-43;
            do {
              iVar11 = *(int *)(iVar9 + (int)DAT_00b6e668);
              *(undefined4 *)(iVar9 + (int)DAT_00b6e668) = 0;
              if ((((iVar11 != 0) && (-1 < iVar11)) && (iVar11 <= DAT_00c0e04c)) &&
                 (iVar10 = *(int *)(DAT_00c0e048 + iVar11 * 4), iVar10 != 0)) {
                iVar10 = *(int *)(iVar10 + 8);
                if (iVar10 != 0) {
                  iVar11 = iVar10;
                }
                fVar2 = 0.0;
                puVar3 = DAT_00c0d5b4;
                do {
                  if (((int)fVar2 < 0) || (puVar6 = puVar3, (int)DAT_00c0d5b8 <= (int)fVar2)) {
                    puVar6 = (undefined4 *)0x0;
                  }
                  if ((puVar6[1] == local_14[1]) && (puVar6[2] == iVar11)) {
                    *(undefined4 *)(iVar9 + (int)DAT_00b6e668) = *puVar6;
                    break;
                  }
                  fVar2 = (float)((int)fVar2 + 1);
                  puVar3 = puVar3 + 8;
                } while ((uint)fVar2 < (uint)local_8);
              }
              iVar9 = iVar9 + 4;
              local_10 = (float)((int)local_10 + -1);
            } while (local_10 != 0.0);
            local_1c = local_1c + -1;
          } while (local_1c != 0);
          iVar9 = local_c + 0x10024;
          local_20 = local_20 + 0x10024;
          local_10 = 0.0;
          local_1c = 0;
          local_c = iVar9;
        }
      }
      local_18 = (float)((int)local_18 + 1);
      local_24 = local_24 + 0x20;
    } while ((uint)local_18 < (uint)local_8);
  }
  fVar2 = 0.0;
  iVar9 = 0;
  if (local_8 != 0.0) {
    piVar5 = DAT_00c0d5b4 + 1;
    do {
      if ((((-1 < (int)fVar2) && ((int)fVar2 < (int)DAT_00c0d5b8)) && (piVar5 != (int *)0x4)) &&
         (piVar5[1] != 0)) {
        uVar8 = 0;
        if (DAT_00b6e664 != 0) {
          piVar4 = DAT_00b6e668;
          do {
            if (*piVar4 == *piVar5) goto LAB_004a6183;
            uVar8 = uVar8 + 1;
            piVar4 = piVar4 + 0x4009;
          } while (uVar8 < DAT_00b6e664);
        }
        iVar9 = iVar9 + 1;
      }
LAB_004a6183:
      fVar2 = (float)((int)fVar2 + 1);
      piVar5 = piVar5 + 8;
    } while ((uint)fVar2 < (uint)local_8);
  }
  if (iVar9 != DAT_00b6e60c) {
    if (iVar9 == 0) {
      SMem3_FreeField8TagH();
      _DAT_00b6e608 = 0;
      DAT_00b6e60c = 0;
      DAT_00b6e610 = 0;
      goto LAB_004a6253;
    }
    PtrVec_H_SetCapExact(iVar9);
    DAT_00b6e60c = iVar9;
  }
  if ((iVar9 != 0) && (local_18 = 0.0, local_8 != 0.0)) {
    iVar11 = 0;
    iVar9 = 0;
    do {
      iVar10 = iVar9;
      if (((-1 < iVar11) && ((int)local_18 < (int)DAT_00c0d5b8)) &&
         ((puVar3 = (undefined4 *)(iVar11 + (int)DAT_00c0d5b4), puVar3 != (undefined4 *)0x0 &&
          (puVar3[2] != 0)))) {
        uVar8 = 0;
        if (DAT_00b6e664 != 0) {
          piVar5 = DAT_00b6e668;
          do {
            if (*piVar5 == puVar3[1]) goto LAB_004a6242;
            uVar8 = uVar8 + 1;
            piVar5 = piVar5 + 0x4009;
          } while (uVar8 < DAT_00b6e664);
        }
        iVar10 = iVar9 + 4;
        *(undefined4 *)(iVar9 + DAT_00b6e610) = *puVar3;
      }
LAB_004a6242:
      local_18 = (float)((int)local_18 + 1);
      iVar11 = iVar11 + 0x20;
      iVar9 = iVar10;
    } while ((uint)local_18 < (uint)local_8);
  }
LAB_004a6253:
  uVar8 = 0x10;
  DAT_00845074 = 0xffffffff;
  DAT_00b6e6b0 = 0;
  DAT_00b6e6b4 = 0;
  if ((DAT_00b6e64c < 0x10) && (DAT_00b6e648 < 0x10)) {
    if (DAT_00b6e654 == 0) {
      DAT_00b6e654 = 0xc;
    }
    iVar11 = (int)(0x10 % (ulonglong)DAT_00b6e654);
    iVar9 = 0x10;
    if (iVar11 != 0) {
      iVar9 = (DAT_00b6e654 - iVar11) + 0x10;
    }
    WorldMapLandmarkInfo_Realloc(iVar9);
  }
  iVar9 = DAT_00b6e630;
  DAT_00b6e64c = 0x10;
  if ((DAT_00b6e62c < 0x10) && (DAT_00b6e628 < 0x10)) {
    uVar7 = DAT_00b6e634;
    if (DAT_00b6e634 == 0) {
      uVar7 = 0x10;
    }
    iVar11 = (int)(0x10 % (ulonglong)uVar7);
    if (iVar11 != 0) {
      uVar8 = (uVar7 - iVar11) + 0x10;
    }
    DAT_00b6e628 = uVar8;
    DAT_00b6e630 = SMem3_ReallocCopyZeroTail(DAT_00b6e630,uVar8 * 4,s__H_0082f25c,0xfffffffe,0x10);
    if ((DAT_00b6e630 == 0) &&
       (DAT_00b6e630 = SMem3_AllocThenZeroIfFlag8(uVar8 * 4,s__H_0082f25c,0xfffffffe,0), iVar9 != 0)) {
      if (DAT_00b6e62c <= uVar8) {
        uVar8 = DAT_00b6e62c;
      }
      uVar7 = 0;
      if (uVar8 != 0) {
        do {
          puVar3 = (undefined4 *)(DAT_00b6e630 + uVar7 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(iVar9 + uVar7 * 4);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar8);
      }
      SMem3_FreeLockedAlways1(iVar9,s__H_0082f25c,0xfffffffe,0);
    }
    DAT_00b6e62c = 0x10;
    return;
  }
  DAT_00b6e62c = 0x10;
  return;
}

