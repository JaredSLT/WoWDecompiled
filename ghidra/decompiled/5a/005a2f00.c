
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDevice_DispatchRenderStateIndex(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined1 **ppuVar5;
  undefined1 *local_20;
  int *local_1c;
  int iStack_18;
  float local_14;
  
  iVar4 = *(int *)(param_1 + 0x2824);
  pfVar1 = (float *)(iVar4 + (int)param_2 * 0x18);
  local_14 = 0.0;
  switch(param_2) {
  case 0.0:
    if (*(int *)(param_1 + 0x2ec) == 0) {
      return;
    }
    local_1c = *(int **)(param_1 + 0x38a8);
    local_14 = -*pfVar1;
    iStack_18 = 0xc3;
    local_20 = (undefined1 *)0x5a2f5d;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 1.4013e-45:
  case 2.8026e-45:
  case 4.2039e-45:
  case 5.60519e-45:
    iStack_18 = *(int *)(iVar4 + 0x60);
    local_1c = &iStack_18;
    local_20 = (undefined1 *)0x3;
    local_14 = (float)iStack_18;
    CGxDevice_InitRenderState_SlotStride18();
    local_20 = (undefined1 *)0x5a2f85;
    CopyFirstDwordToDest();
    local_20 = (undefined1 *)&local_1c;
    CGxDevice_InitRenderState_SlotStride18(2);
    CopyFirstDwordToDest();
    ppuVar5 = &local_20;
    CGxDevice_InitRenderState_SlotStride18(1);
    CopyFirstDwordToDest(ppuVar5);
    GfxObj_ScaleConstantsAndCallC4();
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x2c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x44) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x5c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x74) = 0;
    if ((DAT_007ffd74 < *(float *)(*(int *)(param_1 + 0x2824) + 0x60)) &&
       (*(int *)(*(int *)(param_1 + 0x2824) + 0x48) != 0)) {
      local_14 = 1.4013e-45;
      iStack_18 = 0x5c;
      local_1c = (int *)0x5a2ffc;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c();
      return;
    }
    local_14 = 0.0;
    iStack_18 = 0x5c;
    local_1c = (int *)0x5a300d;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 7.00649e-45:
    fVar2 = *pfVar1;
    if (DAT_0085c820 == fVar2) {
      return;
    }
    local_1c = *(int **)(param_1 + 0x38a8);
    iStack_18 = 0x8f;
    local_20 = (undefined1 *)0x5a3037;
    local_14 = fVar2;
    (**(code **)(*local_1c + 0xe4))();
    DAT_0085c820 = fVar2;
    return;
  case 8.40779e-45:
    local_14 = *pfVar1;
    iStack_18 = 0x54;
    local_1c = (int *)0x5a3050;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 9.80909e-45:
    fVar2 = *pfVar1;
    if ((fVar2 != 0.0) && (fVar2 != 1.4013e-45)) {
      local_14 = 1.4013e-45;
      iStack_18 = 0x55;
      local_1c = (int *)0x5a306d;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c();
      local_14 = *(float *)(&DAT_0080a1fc + (int)fVar2 * 4);
      iStack_18 = 0;
      local_1c = (int *)0x5a307e;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c();
      local_14 = *(float *)(&DAT_0080a228 + (int)fVar2 * 4);
      iStack_18 = 1;
      local_1c = (int *)0x5a308f;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c();
      return;
    }
    local_14 = 0.0;
    iStack_18 = 0x55;
    local_1c = (int *)0x5a30a1;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 1.12104e-44:
    local_14 = *pfVar1;
    if ((int)local_14 < 1) {
      local_14 = 0.0;
      iStack_18 = 0x56;
      local_1c = (int *)0x5a30d3;
      GfxObj_ApplyDeviceStateAndCacheAt3a6c();
      return;
    }
    iStack_18 = 0x57;
    local_1c = (int *)0x5a30b8;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    local_14 = 1.4013e-45;
    iStack_18 = 0x56;
    local_1c = (int *)0x5a30c3;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 1.26117e-44:
    local_14 = *(float *)(&DAT_0080a28c + (int)*pfVar1 * 4);
    iStack_18 = 0x8c;
    break;
  case 1.4013e-44:
    local_14 = *pfVar1;
    iStack_18 = 0x24;
    break;
  case 1.54143e-44:
    local_14 = *pfVar1;
    local_1c = *(int **)(param_1 + 0x38a8);
    iStack_18 = 0x25;
    local_20 = (undefined1 *)0x5a310c;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 1.68156e-44:
    local_14 = *pfVar1;
    local_1c = *(int **)(param_1 + 0x38a8);
    iStack_18 = 0x26;
    local_20 = (undefined1 *)0x5a3127;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 1.82169e-44:
    local_14 = *pfVar1;
    iStack_18 = 0x22;
    break;
  case 1.96182e-44:
    if ((*(byte *)(param_1 + 0x269c) & 1) != 0) {
      local_14 = (float)(uint)(*pfVar1 != 0.0);
    }
    iStack_18 = 0x5b;
    local_1c = (int *)0x5a3154;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 2.10195e-44:
    if ((*(byte *)(param_1 + 0x269c) & 2) != 0) {
      local_14 = (float)(uint)(*pfVar1 != 0.0);
    }
    iStack_18 = 0x58;
    local_1c = (int *)0x5a3177;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 2.24208e-44:
  case 2.38221e-44:
    if (((*(byte *)(param_1 + 0x269c) & 4) == 0) || (*(int *)(iVar4 + 0x180) == 0)) {
      local_14 = 1.12104e-44;
    }
    else {
      local_14 = *(float *)(&DAT_0080a298 + *(int *)(iVar4 + 0x198) * 4);
    }
    iStack_18 = 0x5f;
    local_1c = (int *)0x5a31ac;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x194) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x1ac) = 0;
    return;
  case 2.52234e-44:
    if ((*(byte *)(param_1 + 0x269c) & 8) != 0) {
      local_14 = (float)(uint)(*pfVar1 != 0.0);
    }
    iStack_18 = 0x59;
    local_1c = (int *)0x5a31e9;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 2.66247e-44:
    if ((*(byte *)(param_1 + 0x269c) & 0x10) != 0) {
      local_14 = *pfVar1;
    }
    iStack_18 = 0x5a;
    local_1c = (int *)0x5a3205;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 2.8026e-44:
    if ((*(byte *)(param_1 + 0x269c) & 0x20) != 0) {
      local_14 = (float)(uint)(*pfVar1 != 0.0);
    }
    local_14 = (float)(&DAT_0080a2a8)[(int)local_14];
    iStack_18 = 0x5d;
    local_1c = (int *)0x5a322f;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 2.94273e-44:
    local_14 = *pfVar1;
    iStack_18 = 0x5e;
    local_1c = (int *)0x5a3242;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 3.08286e-44:
    local_1c = *(int **)(param_1 + 0x38a8);
    local_14 = (float)(uint)(*pfVar1 != 0.0);
    iStack_18 = 0xa1;
    local_20 = (undefined1 *)0x5a3267;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 3.22299e-44:
  case 3.36312e-44:
  case 3.50325e-44:
  case 3.64338e-44:
  case 3.78351e-44:
  case 3.92364e-44:
  case 4.06377e-44:
  case 4.2039e-44:
    local_14 = *pfVar1;
    iStack_18 = (int)param_2 + -0x17;
    local_1c = (int *)0x5a327c;
    CGxDeviceOpenGl_BindOrClearStageTex();
    return;
  case 4.34403e-44:
  case 4.48416e-44:
  case 4.62428e-44:
  case 4.76441e-44:
  case 4.90454e-44:
  case 5.04467e-44:
  case 5.1848e-44:
  case 5.32493e-44:
    local_14 = *pfVar1;
    iStack_18 = (int)param_2 + -0x1f;
    local_1c = (int *)0x5a3291;
    GfxObj_ApplyPairStatesIfByte3bfc();
    return;
  case 5.46506e-44:
  case 5.60519e-44:
  case 5.74532e-44:
  case 5.88545e-44:
  case 6.02558e-44:
  case 6.16571e-44:
  case 6.30584e-44:
  case 6.44597e-44:
    local_14 = *pfVar1;
    iStack_18 = (int)param_2 + -0x27;
    local_1c = (int *)0x5a32be;
    GfxObj_SetStageIf2f0AndIndexLt23c();
    return;
  case 6.5861e-44:
  case 6.72623e-44:
  case 6.86636e-44:
  case 7.00649e-44:
  case 7.14662e-44:
  case 7.28675e-44:
  case 7.42688e-44:
  case 7.56701e-44:
    local_14 = *pfVar1;
    iStack_18 = (int)param_2 + -0x2f;
    local_1c = (int *)0x5a32a6;
    CGxDeviceOpenGl_BuildTexGenMatrix();
    return;
  default:
    goto switchD_005a2f29_caseD_37;
  case 8.82818e-44:
    local_14 = *pfVar1;
    iStack_18 = 0x5a32cf;
    CGxDeviceD3d_SetPixelShaderOrNull();
    return;
  case 8.96831e-44:
    local_14 = *pfVar1;
    iStack_18 = 0x5a32e0;
    CGxDeviceD3d_SetVertexShaderOrNull();
    return;
  case 9.10844e-44:
    param_2 = *pfVar1;
    if (((*(float *)(iVar4 + 0x630) != DAT_00c0ef70) || (*(float *)(iVar4 + 0x634) != DAT_00c0ef74))
       || (*(float *)(iVar4 + 0x638) != DAT_00c0ef78)) {
      local_14 = 8.283552e-39;
      iVar4 = CGxDevice_ReturnPtr1ec();
      param_2 = param_2 / ((_DAT_007ff9d8 - *(float *)(param_1 + 0xf40)) * *(float *)(iVar4 + 8) -
                          (_DAT_007ff9d8 - *(float *)(param_1 + 0xf44)) * *(float *)(iVar4 + 8));
    }
    local_14 = param_2;
    iStack_18 = 0x9a;
    break;
  case 9.24857e-44:
    if (((*pfVar1 == DAT_00c0ef70) && (pfVar1[1] == DAT_00c0ef74)) && (pfVar1[2] == DAT_00c0ef78)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    iStack_18 = 99;
    local_1c = (int *)0x5a33ae;
    local_14 = (float)(uint)bVar3;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    if (bVar3 == 0) {
      return;
    }
    local_14 = *pfVar1;
    iStack_18 = 0x60;
    local_1c = (int *)0x5a33c7;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    local_14 = pfVar1[1];
    iStack_18 = 0x61;
    local_1c = (int *)0x5a33d9;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    local_14 = pfVar1[2];
    iStack_18 = 0x62;
    local_1c = (int *)0x5a33eb;
    GfxObj_ApplyDeviceStateAndCacheAt3a6c();
    return;
  case 9.3887e-44:
    local_14 = *pfVar1;
    local_1c = *(int **)(param_1 + 0x38a8);
    iStack_18 = 0x9b;
    local_20 = (undefined1 *)0x5a340f;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 9.52883e-44:
    local_14 = *pfVar1;
    local_1c = *(int **)(param_1 + 0x38a8);
    iStack_18 = 0xa6;
    local_20 = (undefined1 *)0x5a3433;
    (**(code **)(*local_1c + 0xe4))();
    return;
  case 9.66896e-44:
    local_14 = (float)(uint)(*pfVar1 != 0.0);
    iStack_18 = 0x9c;
  }
  local_1c = *(int **)(param_1 + 0x38a8);
  local_20 = (undefined1 *)0x5a3458;
  (**(code **)(*local_1c + 0xe4))();
switchD_005a2f29_caseD_37:
  return;
}

