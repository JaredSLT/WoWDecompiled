
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 D3DXMatrixDecompose(float *param_1,int param_2,float *param_3,float *param_4)

{
  float **ppfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float local_88 [10];
  float *local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10 [3];
  
  local_88[0] = 1.0;
  local_88[1] = 0.0;
  local_88[2] = 0.0;
  local_88[3] = 0.0;
  local_88[4] = 1.0;
  local_88[5] = 0.0;
  local_88[6] = 0.0;
  *param_3 = param_4[0xc];
  local_24 = 0;
  local_88[7] = 0.0;
  local_28 = 0;
  local_88[8] = 1.0;
  local_2c = 0;
  param_3[1] = param_4[0xd];
  local_30 = 0;
  param_3[2] = param_4[0xe];
  local_40 = 0;
  local_10[0] = &local_5c;
  local_50 = 0;
  local_10[1] = &local_4c;
  local_20 = 0x3f800000;
  local_5c = *param_4;
  local_58 = param_4[1];
  local_54 = param_4[2];
  local_4c = param_4[4];
  local_48 = param_4[5];
  local_44 = param_4[6];
  local_3c = param_4[8];
  local_38 = param_4[9];
  local_34 = param_4[10];
  local_10[2] = &local_3c;
  fVar5 = SQRT(local_5c * local_5c + local_58 * local_58 + local_54 * local_54);
  *param_1 = fVar5;
  fVar6 = SQRT(local_4c * local_4c + local_48 * local_48 + local_44 * local_44);
  param_1[1] = fVar6;
  fVar7 = SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34);
  param_1[2] = fVar7;
  if (fVar6 <= fVar5) {
    if (fVar7 <= fVar5) {
      iVar8 = 0;
      if (fVar7 <= fVar6) {
        param_3 = (float *)0x2;
        goto LAB_0074e8e5;
      }
      param_4 = (float *)0x2;
    }
    else {
      param_4 = (float *)0x0;
      iVar8 = 2;
    }
    param_3 = (float *)0x1;
  }
  else if (fVar7 <= fVar6) {
    iVar8 = 1;
    if (fVar7 <= fVar5) {
      param_4 = (float *)0x0;
      param_3 = (float *)0x2;
    }
    else {
      param_3 = (float *)0x0;
      param_4 = (float *)0x2;
    }
  }
  else {
    param_3 = (float *)0x0;
    iVar8 = 2;
LAB_0074e8e5:
    param_4 = (float *)0x1;
  }
  local_60 = param_1 + iVar8;
  if (*local_60 < _DAT_0080c4f4) {
    pfVar2 = local_10[iVar8];
    *pfVar2 = local_88[iVar8 * 3];
    pfVar2[1] = local_88[iVar8 * 3 + 1];
    pfVar2[2] = local_88[iVar8 * 3 + 2];
  }
  ppfVar1 = local_10 + iVar8;
  thunk_D3DXPSGP_TailCallSlot7(*ppfVar1,*ppfVar1);
  if (_DAT_0080c4f4 <= param_1[(int)param_4]) goto LAB_0074e9e3;
  pfVar2 = *ppfVar1;
  fVar5 = ABS(*pfVar2);
  local_88[9] = ABS(pfVar2[1]);
  fVar6 = ABS(pfVar2[2]);
  if (local_88[9] <= fVar5) {
    if ((fVar6 <= fVar5) && (fVar6 <= local_88[9])) goto LAB_0074e99d;
    iVar8 = 1;
  }
  else if ((local_88[9] < fVar6) || (fVar5 < fVar6)) {
    iVar8 = 0;
  }
  else {
LAB_0074e99d:
    iVar8 = 2;
  }
  pfVar3 = local_10[(int)param_4];
  local_1c = local_88[iVar8 * 3 + 2] * pfVar2[1] - pfVar2[2] * local_88[iVar8 * 3 + 1];
  local_18 = pfVar2[2] * local_88[iVar8 * 3] - *pfVar2 * local_88[iVar8 * 3 + 2];
  local_14 = *pfVar2 * local_88[iVar8 * 3 + 1] - local_88[iVar8 * 3] * pfVar2[1];
  *pfVar3 = local_1c;
  pfVar3[1] = local_18;
  pfVar3[2] = local_14;
LAB_0074e9e3:
  pfVar2 = local_10[(int)param_4];
  thunk_D3DXPSGP_TailCallSlot7(pfVar2,pfVar2);
  if (param_1[(int)param_3] < _DAT_0080c4f4) {
    pfVar2 = local_10[(int)param_4];
    pfVar3 = *ppfVar1;
    pfVar4 = local_10[(int)param_3];
    local_1c = pfVar2[2] * pfVar3[1] - pfVar3[2] * pfVar2[1];
    local_18 = *pfVar2 * pfVar3[2] - pfVar2[2] * *pfVar3;
    local_14 = pfVar2[1] * *pfVar3 - *pfVar2 * pfVar3[1];
    *pfVar4 = local_1c;
    pfVar4[1] = local_18;
    pfVar4[2] = local_14;
  }
  thunk_D3DXPSGP_TailCallSlot7(local_10[(int)param_3],local_10[(int)param_3]);
  fVar10 = (float10)thunk_D3DXPSGP_TailCallSlot11(&local_5c);
  if (fVar10 < (float10)DAT_007ffd74) {
    pfVar2 = *ppfVar1;
    *local_60 = -*local_60;
    local_1c = -*pfVar2;
    local_18 = -pfVar2[1];
    local_14 = -pfVar2[2];
    *pfVar2 = local_1c;
    pfVar2[1] = local_18;
    fVar10 = -fVar10;
    pfVar2[2] = local_14;
  }
  if ((fVar10 - (float10)_DAT_007ff9d8) * (fVar10 - (float10)_DAT_007ff9d8) <=
      (float10)_DAT_0080c4f4) {
    thunk_D3DXPSGP_TailCallSlot25(param_2,&local_5c);
    uVar9 = 0;
    *(float *)(param_2 + 0xc) = -*(float *)(param_2 + 0xc);
  }
  else {
    uVar9 = 0x8876086c;
  }
  return uVar9;
}

