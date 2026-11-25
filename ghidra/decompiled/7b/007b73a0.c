
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
M2Ribbon_BuildMesh(int param_1,float param_2,float param_3,undefined4 *param_4,undefined4 param_5,
            int param_6,int param_7,float *param_8,int param_9,int param_10)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  float10 fVar11;
  uint local_c;
  
  pfVar6 = param_8;
  fVar11 = (float10)Crt_Step_2((double)param_2);
  if (param_3 < DAT_0081d878) {
    param_3 = DAT_0081d878;
  }
  Crt_Step_2((double)((float)fVar11 * param_3));
  uVar7 = TheTruncateItCalls();
  if (*(uint *)(param_1 + 8) < uVar7) {
    RibbonEdgeAge_Reserve(uVar7 - *(uint *)(param_1 + 8),1);
  }
  *(uint *)(param_1 + 8) = uVar7;
  uVar4 = uVar7 * 2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfffffffe;
  uVar10 = *(uint *)(param_1 + 0x3c);
  if (uVar10 < uVar4) {
    CRibbonVertex_Reserve(uVar4 - uVar10,1);
    local_c = *(uint *)(param_1 + 0x3c);
    if (local_c < uVar4) {
      iVar8 = local_c * 0x14;
      local_c = uVar4 - local_c;
      do {
        if (*(int *)(param_1 + 0x40) + iVar8 != 0) {
          CRibbonVertex_Clear();
        }
        iVar8 = iVar8 + 0x14;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else {
    local_c = uVar4;
    if (uVar4 < uVar10) {
      do {
        RetOnly_608();
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0x3c));
    }
  }
  *(uint *)(param_1 + 0x3c) = uVar4;
  uVar7 = uVar7 * 4;
  uVar10 = *(uint *)(param_1 + 0x4c);
  if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
    UShortG_GrowCapacityByCount(uVar7 - uVar10,1);
  }
  uVar10 = 0;
  *(uint *)(param_1 + 0x4c) = uVar7;
  if (uVar7 != 0) {
    do {
      uVar5 = uVar10 % uVar4;
      uVar10 = uVar10 + 1;
      *(short *)(*(int *)(param_1 + 0x50) + -2 + uVar10 * 2) = (short)uVar5;
    } while (uVar10 != uVar7);
  }
  *(float *)(param_1 + 0x58) = _DAT_007ff9d8 / param_3;
  *(float *)(param_1 + 0x5c) = (param_8[3] - param_8[1]) / (float)param_10;
  fVar2 = param_8[2];
  fVar3 = *param_8;
  *(float *)(param_1 + 0xf4) = (float)fVar11;
  *(float *)(param_1 + 0xf8) = param_3;
  *(float *)(param_1 + 0x60) = (fVar2 - fVar3) / (float)param_9;
  *(float *)(param_1 + 100) = _DAT_007ff9d8 / *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x68) = _DAT_007ff9d8 / *(float *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 300) = *param_4;
  if (param_1 + 0xfc != param_6) {
    iVar8 = *(int *)(param_6 + 8);
    uVar7 = *(uint *)(param_6 + 4);
    CRibbonMat_SetCapacity();
    param_8 = (float *)0x0;
    if (uVar7 != 0) {
      do {
        iVar1 = (int)param_8 * 8;
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x104) + iVar1);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *(undefined4 *)(iVar1 + iVar8);
          puVar9[1] = *(undefined4 *)(iVar1 + 4 + iVar8);
        }
        param_8 = (float *)((int)param_8 + 1);
      } while (param_8 < uVar7);
    }
    *(uint *)(param_1 + 0x100) = uVar7;
  }
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_6 + 0xc);
  M2_HTEXTURE_AlignAddRefCount();
  if (param_1 + 0x11c != param_7) {
    iVar8 = *(int *)(param_7 + 8);
    uVar7 = *(uint *)(param_7 + 4);
    LimbVec_SetCapReallocDwords();
    param_3 = 0.0;
    if (uVar7 != 0) {
      do {
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x124) + (int)param_3 * 4);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *(undefined4 *)((int)param_3 * 4 + iVar8);
        }
        param_3 = (float)((int)param_3 + 1);
      } while ((uint)param_3 < uVar7);
    }
    *(uint *)(param_1 + 0x120) = uVar7;
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_7 + 0xc);
  *(float *)(param_1 + 0x130) = *pfVar6;
  *(float *)(param_1 + 0x134) = pfVar6[1];
  *(float *)(param_1 + 0x138) = pfVar6[2];
  *(float *)(param_1 + 0x13c) = pfVar6[3];
  *(int *)(param_1 + 0x140) = param_9;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 4;
  *(int *)(param_1 + 0x144) = param_10;
  *(undefined4 *)(param_1 + 0x158) = 0;
  M2Ribbon_StoreTexTileRect();
  *(undefined4 *)(param_1 + 0x15c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x160) = 0x41200000;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 2;
  return;
}

