
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FootstepSpray_MakeAabb(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float local_1c [4];
  float local_c;
  float local_8;
  
  fVar1 = SQRT(param_2[1] * param_2[1] + *param_2 * *param_2) * _DAT_007ffa24;
  local_1c[0] = *param_3 - fVar1;
  local_1c[1] = param_3[1] - fVar1;
  local_1c[2] = param_3[2] - _DAT_007ffd78;
  local_1c[3] = *param_3 + fVar1;
  local_c = param_3[1] + fVar1;
  local_8 = param_3[2] + _DAT_007ffd78;
  pfVar3 = local_1c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

