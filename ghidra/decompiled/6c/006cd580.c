
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall
CGxDevice_BuildQuadPosAndUv(int *param_1,int *param_2,int *param_3,undefined4 *param_4,float *param_5,char param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float local_1c;
  undefined4 local_18;
  float local_10;
  
  iVar1 = param_1[1];
  local_1c = 0.0;
  local_10 = (float)*param_1;
  local_18 = 0;
  iVar6 = thunk_CGxDevice_GetDword1fc();
  fVar2 = (float)iVar1;
  if (iVar6 == 0) {
    fVar3 = (float)iVar1 - _DAT_007ffa24;
    local_10 = local_10 + _DAT_007ffa24;
    local_1c = -0.5;
    local_18 = 0x3f000000;
    fVar2 = fVar3;
    if ((param_6 != '\0') && (1 < *(int *)(DAT_00ce89fc + 0x28))) {
      fVar2 = _DAT_0086f268 - _DAT_007ffa24;
      local_1c = _DAT_0086f268 + fVar3;
    }
  }
  *param_4 = local_18;
  param_4[1] = local_1c;
  param_4[2] = 0;
  param_4[3] = local_18;
  param_4[4] = fVar2;
  param_4[5] = 0;
  param_4[6] = local_10;
  param_4[7] = fVar2;
  param_4[8] = 0;
  param_4[9] = local_10;
  param_4[10] = local_1c;
  param_4[0xb] = 0;
  fVar3 = _DAT_007ffa24 * (_DAT_007ff9d8 / (float)*param_3);
  fVar5 = (_DAT_007ff9d8 / (float)param_3[1]) * _DAT_007ffa24;
  fVar2 = (_DAT_007ff9d8 / (float)*param_3) * ((float)*param_2 + _DAT_007ffa24);
  fVar4 = (_DAT_007ff9d8 / (float)param_3[1]) * ((float)param_2[1] + _DAT_007ffa24);
  *param_5 = fVar3;
  param_5[1] = fVar4;
  param_5[2] = fVar3;
  param_5[3] = fVar5;
  param_5[4] = fVar2;
  param_5[5] = fVar5;
  param_5[6] = fVar2;
  param_5[7] = fVar4;
  return;
}

