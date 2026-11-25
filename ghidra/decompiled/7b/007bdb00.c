
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Axis-angle to a 4×4 */

float * __fastcall AxisAngleToA(float *param_1,float *param_2,float param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  if (param_4 == '\0') {
    fVar1 = _DAT_007ff9d8 / SQRT(local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
    local_1c = local_1c * fVar1;
    local_18 = local_18 * fVar1;
    local_14 = fVar1 * local_14;
  }
  fVar3 = (float10)fcos((float10)param_3);
  fVar7 = (float10)fsin((float10)param_3);
  fVar1 = (float)fVar3;
  fVar2 = (float)fVar7;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  fVar6 = _DAT_007ff9d8 - fVar1;
  *param_1 = local_1c * local_1c * fVar6 + fVar1;
  fVar4 = fVar6 * local_18 * local_1c;
  param_1[1] = fVar4 + local_14 * fVar2;
  fVar5 = fVar6 * local_14 * local_1c;
  param_1[2] = fVar5 - local_18 * fVar2;
  param_1[4] = fVar4 - local_14 * fVar2;
  param_1[5] = local_18 * local_18 * fVar6 + fVar1;
  fVar4 = fVar6 * local_14 * local_18;
  param_1[6] = local_1c * fVar2 + fVar4;
  param_1[8] = fVar5 + local_18 * fVar2;
  param_1[9] = fVar4 - local_1c * fVar2;
  param_1[10] = local_14 * local_14 * fVar6 + fVar1;
  return param_1;
}

