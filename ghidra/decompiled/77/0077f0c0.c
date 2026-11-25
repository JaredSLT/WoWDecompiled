
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Backdrop_ApplyTextureAndColors(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  char *pcVar5;
  int iVar6;
  float local_30 [11];
  
  pfVar3 = param_2;
  if (param_2 == (float *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  pfVar4 = local_30;
  iVar6 = 4;
  do {
    *pfVar4 = 0.0;
    pfVar4[1] = 0.0;
    pfVar4 = pfVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  fVar1 = _DAT_007ff9d8 / *(float *)(param_1 + 0x48);
  fVar2 = (param_2[3] - param_2[1]) * fVar1 - _DAT_00801628;
  local_30[10] = (param_2[2] - *param_2) * fVar1 - _DAT_00801628;
  param_2 = (float *)fVar2;
  if (fVar2 < DAT_007ffd74) {
    param_2 = (float *)0x0;
  }
  if (local_30[10] < DAT_007ffd74) {
    local_30[10] = 0.0;
  }
  pcVar5 = (char *)FrameScript_BackdropDword1c();
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_00882748;
  }
  if ((*pcVar5 != '\0') && (*(int *)(param_1 + 0x40) != 0)) {
    if (*(float *)(param_1 + 0x4c) == DAT_007ffd74) {
      local_30[4] = *(float *)(param_1 + 0x48);
    }
    else {
      local_30[4] = *(float *)(param_1 + 0x4c);
    }
    local_30[4] = (pfVar3[3] - pfVar3[1]) / local_30[4];
    if (*(float *)(param_1 + 0x4c) == DAT_007ffd74) {
      local_30[3] = *(float *)(param_1 + 0x48);
    }
    else {
      local_30[3] = *(float *)(param_1 + 0x4c);
    }
    local_30[0] = 0.0;
    local_30[3] = (pfVar3[2] - *pfVar3) / local_30[3];
    local_30[2] = 0.0;
    local_30[1] = 0.0;
    local_30[5] = 0.0;
    local_30[6] = local_30[4];
    local_30[7] = local_30[3];
    local_30[8] = local_30[4];
    local_30[9] = local_30[3];
    CSimpleTexture_CopyEightToQuad(local_30);
  }
  if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
    local_30[0] = 0.0;
    local_30[2] = 0.0;
    local_30[1] = 0.0;
    local_30[5] = 0.0;
    local_30[3] = local_30[10];
    local_30[9] = local_30[10];
    local_30[4] = 0.125;
    local_30[8] = 0.125;
    local_30[7] = local_30[10];
    local_30[6] = 0.125;
    CSimpleTexture_CopyEightToQuad(local_30);
  }
  if ((*(byte *)(param_1 + 0x3c) & 2) != 0) {
    local_30[0] = 0.125;
    local_30[1] = 0.0;
    local_30[2] = 0.125;
    local_30[3] = local_30[10];
    local_30[5] = 0.0;
    local_30[9] = local_30[10];
    local_30[4] = 0.25;
    local_30[8] = 0.25;
    local_30[6] = 0.25;
    local_30[7] = local_30[10];
    CSimpleTexture_CopyEightToQuad(local_30);
  }
  if ((*(byte *)(param_1 + 0x3c) & 4) != 0) {
    local_30[0] = 0.25;
    local_30[2] = 0.375;
    local_30[1] = (float)param_2;
    local_30[3] = (float)param_2;
    local_30[5] = 0.0;
    local_30[8] = 0.375;
    local_30[4] = 0.25;
    local_30[9] = 0.0;
    local_30[6] = 0.375;
    local_30[7] = 0.0;
    CSimpleTexture_CopyEightToQuad(local_30);
  }
  if ((*(byte *)(param_1 + 0x3c) & 8) != 0) {
    local_30[0] = 0.375;
    local_30[2] = 0.5;
    local_30[4] = 0.375;
    local_30[5] = 0.0;
    local_30[9] = 0.0;
    local_30[1] = (float)param_2;
    local_30[3] = (float)param_2;
    local_30[8] = 0.5;
    local_30[7] = 0.0;
    local_30[6] = 0.5;
    CSimpleTexture_CopyEightToQuad(local_30);
  }
  Backdrop_StoreByte60ColorApply(param_1 + 0x60);
  Backdrop_StoreByte64ColorApplyChildren(param_1 + 100);
  return;
}

