
undefined4 __thiscall CSimpleFrame_HitTestRectOrParent(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float local_14;
  
  if ((*(byte *)(param_1 + 0x60) & 1) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xb4) & 0x2000) == 0) {
    if (*param_2 < *(float *)(param_1 + 0xdc)) {
      return 0;
    }
    if (*(float *)(param_1 + 0xe4) <= *param_2) {
      return 0;
    }
    if (param_2[1] < *(float *)(param_1 + 0xd8)) {
      return 0;
    }
    bVar5 = param_2[1] < *(float *)(param_1 + 0xe0);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x9c);
    if (iVar9 == 0) {
      return 0;
    }
    while ((*(uint *)(iVar9 + 0xb4) & 0x2000) != 0) {
      iVar9 = *(int *)(iVar9 + 0x9c);
      if (iVar9 == 0) {
        return 0;
      }
    }
    fVar1 = *(float *)(iVar9 + 0xd8);
    fVar2 = *(float *)(iVar9 + 0xdc);
    fVar3 = *(float *)(iVar9 + 0xe0);
    fVar4 = *(float *)(iVar9 + 0xe4);
    fVar6 = fVar4;
    if (*(float *)(param_1 + 0xe4) <= fVar4) {
      fVar6 = *(float *)(param_1 + 0xe4);
    }
    fVar7 = fVar3;
    if (*(float *)(param_1 + 0xe0) <= fVar3) {
      fVar7 = *(float *)(param_1 + 0xe0);
    }
    fVar8 = fVar2;
    if (fVar2 <= *(float *)(param_1 + 0xdc)) {
      fVar8 = *(float *)(param_1 + 0xdc);
    }
    local_14 = fVar1;
    if (fVar1 <= *(float *)(param_1 + 0xd8)) {
      local_14 = *(float *)(param_1 + 0xd8);
    }
    MinimapFrame_SetEdgeQuad(local_14,fVar8,fVar7,fVar6);
    if (*param_2 < fVar2) {
      return 0;
    }
    if (fVar4 <= *param_2) {
      return 0;
    }
    if (param_2[1] < fVar1) {
      return 0;
    }
    bVar5 = param_2[1] < fVar3;
  }
  if (!bVar5) {
    return 0;
  }
  return 1;
}

