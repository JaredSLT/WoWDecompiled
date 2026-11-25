
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_AdvanceSmooth(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar2 = CameraClip_ShakeNeedsDecay();
  if (iVar2 != 0) {
    fVar1 = ((float)(uint)(param_3 - *(int *)(param_1 + 0x238)) * _DAT_00801360) /
            *(float *)(param_1 + 0x23c);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x240),0,fVar1);
      *(float *)(param_1 + 0x110) = (float)fVar4;
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x244),0,fVar1);
      *(float *)(param_1 + 0x114) = (float)fVar4;
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x248),0,fVar1);
      *(float *)(param_1 + 0x118) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  if (ABS(*(float *)(param_1 + 0x228) - *(float *)(param_1 + 0x10c)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xbfffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x40000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 0x220), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x224);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x22c),
                                        *(undefined4 *)(param_1 + 0x228),fVar1);
      *(float *)(param_1 + 0x10c) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x228);
    }
  }
  if (ABS(*(float *)(param_1 + 0x198) - *(float *)(param_1 + 0xec)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfbffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x4000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 400), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x194);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x19c),
                                        *(undefined4 *)(param_1 + 0x198),fVar1);
      *(float *)(param_1 + 0xec) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x198);
    }
  }
  if (ABS(*(float *)(param_1 + 0x1c8) - *(float *)(param_1 + 0xfc)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xdfffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x20000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 0x1c0), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x1c4);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x1cc),
                                        *(undefined4 *)(param_1 + 0x1c8),fVar1);
      *(float *)(param_1 + 0xfc) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x1c8);
    }
  }
  if (ABS(*(float *)(param_1 + 0x1b0) - *(float *)(param_1 + 0x108)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xefffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x10000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 0x1a8), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x1ac);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x1b4),
                                        *(undefined4 *)(param_1 + 0x1b0),fVar1);
      *(float *)(param_1 + 0x108) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x1b0);
    }
  }
  if (ABS(*(float *)(param_1 + 0x1f8) - *(float *)(param_1 + 0x104)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 500) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xf7ffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x8000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 0x1f0), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 500);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x1fc),
                                        *(undefined4 *)(param_1 + 0x1f8),fVar1);
      *(float *)(param_1 + 0x104) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x1f8);
    }
  }
  if (ABS(*(float *)(param_1 + 0x1e0) - *(float *)(param_1 + 0xf4)) < _DAT_008029d4) {
    *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfdffffff;
  }
  else if (((*(uint *)(param_1 + 0x90) & 0x2000000) != 0) &&
          (uVar3 = param_3 - *(int *)(param_1 + 0x1d8), -1 < (int)uVar3)) {
    fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x1dc);
    if (fVar1 < _DAT_007ff9d8) {
      fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x1e4),
                                        *(undefined4 *)(param_1 + 0x1e0),fVar1);
      *(float *)(param_1 + 0xf4) = (float)fVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x1e0);
    }
  }
  uVar3 = *(uint *)(param_1 + 0x90);
  if ((uVar3 & 1) == 0) {
    if (ABS(*(float *)(param_1 + 0x210) - *(float *)(param_1 + 0xf0)) < _DAT_008029d4) {
      *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x208) = 0;
      *(undefined4 *)(param_1 + 0x20c) = 0;
      *(uint *)(param_1 + 0x90) = uVar3 & 0xfeffffff;
    }
    else if (((uVar3 & 0x1000000) != 0) &&
            (uVar3 = param_3 - *(int *)(param_1 + 0x208), -1 < (int)uVar3)) {
      fVar1 = ((float)uVar3 * _DAT_00801360) / *(float *)(param_1 + 0x20c);
      if (fVar1 < _DAT_007ff9d8) {
        fVar4 = (float10)CosineSmoothstep(*(undefined4 *)(param_1 + 0x214),
                                          *(undefined4 *)(param_1 + 0x210),fVar1);
        *(float *)(param_1 + 0xf0) = (float)fVar4;
      }
      else {
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x210);
      }
    }
  }
  CameraClip_ClampPitchWrapYaw();
  CameraClip_StoreTerrainTiltAtA0(param_2,param_3);
  CameraClip_StorePitchFromRowOrClear(param_2,param_3,0);
  return;
}

