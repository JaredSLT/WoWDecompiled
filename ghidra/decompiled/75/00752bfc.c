
void Vec2Normalize_eps_28800000(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2;
  if (1.4210855e-14 <= fVar3) {
    auVar5 = rsqrtss(ZEXT416(0x28800000),ZEXT416((uint)fVar3));
    fVar4 = auVar5._0_4_;
    fVar3 = fVar4 * 0.5 * (3.0 - fVar3 * fVar4 * fVar4);
    *param_1 = fVar3 * fVar1;
    fVar3 = fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
    *param_1 = 0.0;
  }
  param_1[1] = fVar3;
  return;
}

