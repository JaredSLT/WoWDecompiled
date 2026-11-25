
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall MapWeather_SamplePosDelta(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int iStack_8;
  
  uVar6 = *(uint *)(param_1 + 0x40);
  uVar13 = 0;
  iStack_8 = param_1;
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
    piVar7 = (int *)(uVar6 + 0x14);
    uVar6 = *(uint *)(uVar6 + 4);
    uVar13 = uVar13 + *piVar7;
    if (0x95 < uVar13) {
      uVar12 = *(uint *)(param_1 + 0x40);
      if (((uVar12 & 1) != 0) || (uVar12 == 0)) {
        uVar12 = 0;
      }
      PosDeltaList_OrSentinel(uVar12);
      PosDelta_Unlink(0);
      SMem3_FreeLockedAlways1(uVar12,s___AUPosDelta___008685e4,0xfffffffe,0);
      param_1 = iStack_8;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x4c);
  uVar13 = 0;
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
    piVar7 = (int *)(uVar6 + 0x14);
    uVar6 = *(uint *)(uVar6 + 4);
    uVar13 = uVar13 + *piVar7;
    if (0x95 < uVar13) {
      uVar12 = *(uint *)(iStack_8 + 0x4c);
      if (((uVar12 & 1) != 0) || (uVar12 == 0)) {
        uVar12 = 0;
      }
      PosDeltaList_OrSentinel(uVar12);
      PosDelta_Unlink(0);
      SMem3_FreeLockedAlways1(uVar12,s___AUPosDelta___008685e4,0xfffffffe,0);
    }
  }
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  lVar14 = TheActivePlayerGetter();
  if ((lVar14 != 0) && (piVar7 = (int *)TheTypedLookup(lVar14,0x8fe), piVar7 != (int *)0x0)) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x14))(&local_3c);
    local_24 = *pfVar8;
    local_20 = pfVar8[1];
    local_1c = pfVar8[2];
    Object_ScaleVec3By84(&local_3c);
    local_2c = local_38;
    local_30 = local_3c;
    local_28 = local_34;
    if (*(int *)(piVar7[0x46] + 0x38) != 0 || *(int *)(piVar7[0x46] + 0x3c) != 0) {
      uVar16 = 0x903;
      uVar15 = (**(code **)(*piVar7 + 0x24))(0x903);
      piVar7 = (int *)TheTypedLookup(uVar15,uVar16);
      if (piVar7 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x14))(&local_3c);
        local_18 = *pfVar8;
        local_14 = pfVar8[1];
        local_10 = pfVar8[2];
      }
    }
  }
  iVar9 = thunk_ServerLink_TruncTickOrTsc();
  if ((DAT_00c7b531 & 1) == 0) {
    DAT_00c7b531 = DAT_00c7b531 | 1;
    _DAT_00c7b4fc = local_18;
    _DAT_00c7b500 = local_14;
    _DAT_00c7b504 = local_10;
    Crt_AtexitMapOnexitResult(RetOnly_343);
  }
  if ((DAT_00c7b531 & 2) == 0) {
    DAT_00c7b531 = DAT_00c7b531 | 2;
    DAT_00c7b4a8 = iVar9;
  }
  iVar10 = iStack_8;
  if (iVar9 != DAT_00c7b4a8) {
    local_3c = local_18 - _DAT_00c7b4fc;
    local_38 = local_14 - _DAT_00c7b500;
    local_34 = local_10 - _DAT_00c7b504;
    iVar10 = SMem3_AllocThenZeroIfFlag8(0x18,s___AUPosDelta___008685e4,0xfffffffe,8);
    if (iVar10 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = PosDelta_Clear();
    }
    iVar10 = iStack_8;
    PosDeltaList_Insert(iVar11,2,0);
    *(float *)(iVar11 + 8) = local_3c;
    *(float *)(iVar11 + 0xc) = local_38;
    *(float *)(iVar11 + 0x10) = local_34;
    *(int *)(iVar11 + 0x14) = iVar9 - DAT_00c7b4a8;
  }
  _DAT_00c7b4fc = local_18;
  _DAT_00c7b504 = local_10;
  _DAT_00c7b500 = local_14;
  if ((DAT_00c7b531 & 4) == 0) {
    DAT_00c7b531 = DAT_00c7b531 | 4;
    _DAT_00c7b544 = local_24;
    _DAT_00c7b548 = local_20;
    _DAT_00c7b54c = local_1c;
    Crt_AtexitMapOnexitResult(RetOnly_342);
  }
  if (iVar9 != DAT_00c7b4a8) {
    local_3c = local_24 - _DAT_00c7b544;
    local_38 = local_20 - _DAT_00c7b548;
    local_34 = local_1c - _DAT_00c7b54c;
    iVar11 = SMem3_AllocThenZeroIfFlag8(0x18,s___AUPosDelta___008685e4,0xfffffffe,8);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = PosDelta_Clear();
    }
    PosDeltaList_Insert(iVar11,2,0);
    *(float *)(iVar11 + 8) = local_3c;
    *(float *)(iVar11 + 0xc) = local_38;
    *(float *)(iVar11 + 0x10) = local_34;
    *(int *)(iVar11 + 0x14) = iVar9 - DAT_00c7b4a8;
  }
  _DAT_00c7b54c = local_1c;
  _DAT_00c7b544 = local_24;
  _DAT_00c7b548 = local_20;
  uVar6 = *(uint *)(iVar10 + 0x40);
  iVar11 = 0;
  fVar1 = DAT_007ffd74;
  fVar3 = DAT_007ffd74;
  fVar4 = DAT_007ffd74;
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(uVar6 + 4)) {
    fVar1 = fVar1 + *(float *)(uVar6 + 8);
    iVar11 = iVar11 + *(int *)(uVar6 + 0x14);
    fVar3 = fVar3 + *(float *)(uVar6 + 0xc);
    fVar4 = fVar4 + *(float *)(uVar6 + 0x10);
  }
  fVar5 = _DAT_007ff9d8 / ((float)(iVar11 + 1) * _DAT_00801360);
  DAT_00c7b4a8 = iVar9;
  *(float *)(iVar10 + 0x50) = fVar5 * fVar1;
  *(float *)(iVar10 + 0x54) = fVar5 * fVar3;
  fVar1 = DAT_007ffd74;
  iVar9 = 0;
  *(float *)(iVar10 + 0x58) = fVar5 * fVar4;
  uVar6 = *(uint *)(iVar10 + 0x4c);
  fVar3 = fVar1;
  fVar4 = DAT_007ffd74;
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(uVar6 + 4)) {
    fVar1 = fVar1 + *(float *)(uVar6 + 8);
    iVar9 = iVar9 + *(int *)(uVar6 + 0x14);
    fVar3 = fVar3 + *(float *)(uVar6 + 0xc);
    fVar4 = fVar4 + *(float *)(uVar6 + 0x10);
  }
  fVar5 = _DAT_007ff9d8 / ((float)(iVar9 + 1) * _DAT_00801360);
  *(float *)(iVar10 + 0x5c) = fVar5 * fVar1;
  *(float *)(iVar10 + 0x60) = fVar5 * fVar3;
  bVar2 = ABS(local_30) < _DAT_008029d4;
  *(float *)(iVar10 + 100) = fVar5 * fVar4;
  if ((((bVar2) && (ABS(local_2c) < _DAT_008029d4)) && (ABS(local_28) < _DAT_008029d4)) &&
     (fVar1 = *(float *)(iVar10 + 0x5c),
     *(float *)(iVar10 + 100) * *(float *)(iVar10 + 100) +
     *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x60) + fVar1 * fVar1 <= _DAT_00801628)) {
    *(float *)(iVar10 + 0x50) = 0.0;
    *(undefined4 *)(iVar10 + 0x54) = 0;
    *(undefined4 *)(iVar10 + 0x58) = 0;
  }
  return;
}

