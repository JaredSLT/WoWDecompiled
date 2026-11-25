
undefined8 * Vec2TransformCoord_rcpps_w(undefined8 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined1 in_XMM0 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_2;
  fVar1 = param_2[1];
  fVar4 = fVar3 * *param_3 + param_3[0xc] + fVar1 * param_3[4];
  fVar5 = fVar3 * param_3[1] + param_3[0xd] + fVar1 * param_3[5];
  fVar6 = fVar3 * param_3[3] + param_3[0xf] + fVar1 * param_3[7];
  auVar2._4_4_ = fVar5;
  auVar2._0_4_ = fVar4;
  auVar2._8_4_ = fVar3 * param_3[2] + param_3[0xe] + fVar1 * param_3[6];
  auVar2._12_4_ = fVar6;
  auVar2 = rcpps(in_XMM0,auVar2);
  fVar3 = auVar2._12_4_;
  fVar3 = (fVar3 + fVar3) - fVar3 * fVar3 * fVar6;
  *param_1 = CONCAT44(fVar5 * fVar3,fVar4 * fVar3);
  return param_1;
}

