
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * NormalizeVec4OrZero_DAT_00818cf0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM6 [16];
  undefined1 auVar6 [16];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if (_DAT_00818cf0 <= fVar4) {
    auVar6 = rsqrtss(in_XMM6,ZEXT416((uint)fVar4));
    fVar5 = auVar6._0_4_;
    fVar5 = (DAT_00818cd0 - fVar5 * fVar4 * fVar5) * fVar5 * DAT_00818ce0;
    fVar4 = param_2[3];
    *param_1 = fVar1 * fVar5;
    param_1[1] = fVar2 * fVar5;
    param_1[2] = fVar3 * fVar5;
    param_1[3] = fVar5 * fVar4;
  }
  else {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
  }
  return param_1;
}

