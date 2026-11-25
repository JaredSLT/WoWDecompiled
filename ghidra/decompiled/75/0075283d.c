
void Vec4RcppsNewton(float *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar4;
  float fVar5;
  undefined1 in_XMM0 [16];
  undefined1 auVar3 [16];
  float fVar6;
  
  auVar1 = *param_2;
  auVar3 = rcpps(in_XMM0,auVar1);
  fVar2 = auVar3._0_4_;
  fVar4 = auVar3._4_4_;
  fVar5 = auVar3._8_4_;
  fVar6 = auVar3._12_4_;
  *param_1 = (fVar2 + fVar2) - fVar2 * auVar1._0_4_ * fVar2;
  param_1[1] = (fVar4 + fVar4) - fVar4 * auVar1._4_4_ * fVar4;
  param_1[2] = (fVar5 + fVar5) - fVar5 * auVar1._8_4_ * fVar5;
  param_1[3] = (fVar6 + fVar6) - fVar6 * auVar1._12_4_ * fVar6;
  return;
}

