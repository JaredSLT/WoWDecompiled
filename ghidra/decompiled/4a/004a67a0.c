
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Player_C_BuildWorldMapOverlay(uint param_1,float param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  int local_24;
  uint local_20;
  float local_18;
  int *local_14;
  undefined4 *local_10;
  uint local_c;
  int local_8;
  
  if (param_1 < DAT_00b6e664) {
    DAT_00845070 = -NAN;
    if ((uint)param_2 < (uint)*(float *)(param_1 * 0x10024 + 0xc + DAT_00b6e668)) {
      DAT_00845070 = param_2;
    }
  }
  else {
    DAT_00845070 = -NAN;
    DAT_00845074 = param_2;
    if (param_1 == 0xfffffffe) goto LAB_004a67ef;
  }
  DAT_00845074 = -NAN;
LAB_004a67ef:
  uVar11 = 0x90;
  DAT_0084506c = param_1;
  uVar9 = TheActivePlayerGetter(0x90);
  local_8 = TheTypedLookup(uVar9,uVar11);
  uVar1 = DAT_00c0e058;
  DAT_00b6e6b0 = 0;
  local_c = 0;
  if (DAT_00c0e058 != 0) {
    local_18 = 0.0;
    do {
      if (((int)local_18 < 0) || ((int)DAT_00c0e058 <= (int)local_c)) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)((int)local_18 + DAT_00c0e054);
      }
      local_10 = (undefined4 *)0x0;
      local_14 = (int *)0x0;
      WorldMapArea_ProjectIfVisible(&local_14);
      if ((_DAT_008029d4 <= ABS((float)local_10)) || (_DAT_008029d4 <= ABS((float)local_14))) {
        iVar4 = puVar8[9];
        if (0 < iVar4) {
          if (((DAT_00c0e04c < iVar4) || (iVar4 = *(int *)(DAT_00c0e048 + iVar4 * 4), iVar4 == 0))
             || (local_8 == 0)) goto LAB_004a69ac;
          if (-1 < *(int *)(iVar4 + 0x28)) {
            uVar11 = *(undefined4 *)(iVar4 + 0xc);
            lVar2 = **(longlong **)(local_8 + 8);
            lVar10 = TheActivePlayerGetter();
            if ((lVar10 != lVar2) || (iVar4 = Player_TestExploredZoneBit(uVar11), iVar4 == 0)) goto LAB_004a69ac;
          }
        }
        if ((puVar8[0x1c] == 0) || (iVar4 = WorldState_ValueAtId(), iVar4 != 0)) {
          uVar6 = DAT_00b6e64c;
          if ((DAT_00b6e64c <= DAT_00b6e6b0) && (uVar6 = DAT_00b6e64c * 2, DAT_00b6e64c < uVar6)) {
            WorldMapLandmarkInfo_Grow(DAT_00b6e64c,1);
          }
          DAT_00b6e64c = uVar6;
          *(undefined4 *)(DAT_00b6e650 + DAT_00b6e6b0 * 0x14) = *puVar8;
          *(undefined4 **)(DAT_00b6e650 + 4 + DAT_00b6e6b0 * 0x14) = local_10;
          *(int **)(DAT_00b6e650 + 8 + DAT_00b6e6b0 * 0x14) = local_14;
          *(undefined4 *)(DAT_00b6e650 + 0xc + DAT_00b6e6b0 * 0x14) = 0;
          *(undefined4 *)(DAT_00b6e650 + 0x10 + DAT_00b6e6b0 * 0x14) = 0;
          DAT_00b6e6b0 = DAT_00b6e6b0 + 1;
        }
      }
LAB_004a69ac:
      local_c = local_c + 1;
      local_18 = (float)((int)local_18 + 0x74);
    } while (local_c < uVar1);
  }
  iVar4 = GetMapLandmarkInfo_GlobalPtr();
  if ((iVar4 != 0) &&
     ((_DAT_008029d4 <= ABS(*(float *)(iVar4 + 0x10)) ||
      (_DAT_008029d4 <= ABS(*(float *)(iVar4 + 0x14)))))) {
    local_18 = 0.0;
    local_14 = (int *)0x0;
    WorldMap_ProjectOverlayPoint(&local_18,&local_14);
    if ((_DAT_008029d4 <= ABS(local_18)) || (_DAT_008029d4 <= ABS((float)local_14))) {
      uVar1 = DAT_00b6e64c;
      if ((DAT_00b6e64c <= DAT_00b6e6b0) && (uVar1 = DAT_00b6e64c * 2, DAT_00b6e64c < uVar1)) {
        WorldMapLandmarkInfo_Grow(DAT_00b6e64c,1);
      }
      DAT_00b6e64c = uVar1;
      *(float *)(DAT_00b6e650 + 4 + DAT_00b6e6b0 * 0x14) = local_18;
      *(int **)(DAT_00b6e650 + 8 + DAT_00b6e6b0 * 0x14) = local_14;
      *(undefined4 *)(DAT_00b6e650 + 0xc + DAT_00b6e6b0 * 0x14) = 0;
      *(undefined4 *)(DAT_00b6e650 + 0x10 + DAT_00b6e6b0 * 0x14) = 1;
      DAT_00b6e6b0 = DAT_00b6e6b0 + 1;
    }
  }
  uVar1 = DAT_00c0d590;
  DAT_00b6e6b4 = 0;
  if ((local_8 != 0) && ((-1 < (int)DAT_00845070 || (0 < (int)DAT_00845074)))) {
    if ((int)DAT_0084506c < 0) {
      local_18 = DAT_00845074;
    }
    else if ((int)DAT_00845070 < 0) {
      local_18 = *(float *)(DAT_0084506c * 0x10024 + 4 + DAT_00b6e668);
    }
    else {
      local_18 = *(float *)(*(int *)(DAT_0084506c * 0x10024 + 0x10 + DAT_00b6e668) +
                           (int)DAT_00845070 * 4);
    }
    local_c = 0;
    if (DAT_00c0d590 != 0) {
      local_24 = 0;
      do {
        if ((local_24 < 0) || ((int)DAT_00c0d590 <= (int)local_c)) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          local_10 = (undefined4 *)(local_24 + DAT_00c0d58c);
        }
        if (local_18 == (float)local_10[1]) {
          local_14 = local_10 + 2;
          local_20 = 0;
LAB_004a6b87:
          iVar4 = *local_14;
          if ((((iVar4 == 0) || (iVar4 < 0)) || (DAT_00c0e04c < iVar4)) ||
             (iVar4 = *(int *)(DAT_00c0e048 + iVar4 * 4), iVar4 == 0)) goto LAB_004a6c09;
          if (-1 < *(int *)(iVar4 + 0x28)) {
            uVar6 = *(uint *)(iVar4 + 0xc);
            lVar2 = **(longlong **)(local_8 + 8);
            lVar10 = TheActivePlayerGetter();
            if (lVar10 != lVar2) goto LAB_004a6c09;
            uVar5 = (int)(uVar6 + ((int)uVar6 >> 0x1f & 7U)) >> 3;
            if (uVar5 < 0x100) {
              uVar6 = uVar6 & 0x80000007;
              if ((int)uVar6 < 0) {
                uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
              }
              if ((1 << ((byte)uVar6 & 0x1f) &
                  (uint)*(byte *)(*(int *)(local_8 + 0xe68) + 0xe6c + uVar5)) == 0)
              goto LAB_004a6c09;
            }
          }
          uVar6 = DAT_00b6e62c;
          if (((DAT_00b6e62c <= DAT_00b6e6b4) && (uVar6 = DAT_00b6e62c * 2, DAT_00b6e62c < uVar6))
             && (DAT_00b6e628 < uVar6)) {
            uVar5 = DAT_00b6e634;
            if (DAT_00b6e634 == 0) {
              if (uVar6 < 0x40) {
                uVar7 = uVar6 - 1 & uVar6;
                uVar5 = uVar6;
                while (uVar3 = uVar7, uVar3 != 0) {
                  uVar5 = uVar3;
                  uVar7 = uVar3 - 1 & uVar3;
                }
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
              }
              else {
                DAT_00b6e634 = 0x40;
                uVar5 = 0x40;
              }
            }
            uVar7 = uVar6;
            if (uVar6 % uVar5 != 0) {
              uVar7 = (uVar5 - uVar6 % uVar5) + uVar6;
            }
            PtrVec_H_SetCapExact(uVar7);
          }
          DAT_00b6e62c = uVar6;
          iVar4 = DAT_00b6e6b4 * 4;
          DAT_00b6e6b4 = DAT_00b6e6b4 + 1;
          *(undefined4 *)(DAT_00b6e630 + iVar4) = *local_10;
        }
LAB_004a6cc4:
        local_c = local_c + 1;
        local_24 = local_24 + 0x44;
      } while (local_c < uVar1);
    }
  }
  FrameScript_SignalEvent();
  return;
LAB_004a6c09:
  local_20 = local_20 + 1;
  local_14 = local_14 + 1;
  if (3 < local_20) goto LAB_004a6cc4;
  goto LAB_004a6b87;
}

