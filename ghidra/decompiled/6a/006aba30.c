
void __fastcall
CFacet_AppendTwoSlotsFromQuad(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float local_20;
  float local_1c;
  float local_18;
  float *local_8;
  
  NTempest_CFacet_GrowArray(1,1);
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar5 + 1;
  if (iVar5 * 0x34 + *(int *)(param_1 + 8) == 0) {
    local_8 = (float *)0x0;
  }
  else {
    local_8 = (float *)Float13_ZeroAxesThenFillScales(0);
  }
  *local_8 = *param_3;
  local_8[1] = param_3[1];
  local_8[2] = param_3[2];
  local_8[3] = -(param_3[2] * param_2[2] + *param_2 * *param_3 + param_3[1] * param_2[1]);
  local_8[4] = *param_2;
  local_8[5] = param_2[1];
  local_8[6] = param_2[2];
  fVar1 = *param_2 + *param_5;
  fVar2 = param_5[1] + param_2[1];
  fVar3 = param_5[2] + param_2[2];
  local_8[7] = fVar1;
  local_8[8] = fVar2;
  local_8[9] = fVar3;
  C3Vector_StoreXYZ(*param_2 + *param_5 + *param_4,param_5[1] + param_2[1] + param_4[1],
               param_5[2] + param_2[2] + param_4[2]);
  local_8[10] = fVar1;
  local_8[0xb] = fVar2;
  local_8[0xc] = fVar3;
  NTempest_CFacet_GrowArray(1,1);
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar5 + 1;
  if (iVar5 * 0x34 + *(int *)(param_1 + 8) == 0) {
    pfVar6 = (float *)0x0;
  }
  else {
    pfVar6 = (float *)Float13_ZeroAxesThenFillScales(0);
  }
  *pfVar6 = *param_3;
  pfVar6[1] = param_3[1];
  pfVar6[2] = param_3[2];
  pfVar6[3] = -(param_3[2] * param_2[2] + *param_2 * *param_3 + param_3[1] * param_2[1]);
  pfVar6[4] = *param_2;
  pfVar6[5] = param_2[1];
  pfVar6[6] = param_2[2];
  C3Vector_StoreXYZ(*param_2 + *param_5,param_5[1] + param_2[1],param_5[2] + param_2[2]);
  C3Vector_StoreXYZ(fVar1 + *param_4,fVar2 + param_4[1],fVar3 + param_4[2]);
  pfVar6[7] = local_20;
  pfVar6[8] = local_1c;
  pfVar6[9] = local_18;
  fVar1 = param_4[1];
  fVar2 = param_2[1];
  fVar3 = param_4[2];
  fVar4 = param_2[2];
  pfVar6[10] = *param_2 + *param_4;
  pfVar6[0xb] = fVar1 + fVar2;
  pfVar6[0xc] = fVar3 + fVar4;
  return;
}

