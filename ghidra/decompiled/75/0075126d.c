
undefined4 __fastcall Vec4ScaleRsqrt_DAT_00818c30_ebp8(float *param_1)

{
  int in_EAX;
  int unaff_EBP;
  float in_XMM0_Da;
  undefined1 in_register_00001204 [12];
  float fVar1;
  float in_XMM3_Da;
  float in_XMM4_Da;
  float in_XMM5_Da;
  float fVar2;
  undefined1 in_XMM6 [16];
  undefined1 auVar3 [16];
  
  auVar3._4_12_ = in_register_00001204;
  auVar3._0_4_ = in_XMM0_Da;
  auVar3 = rsqrtss(in_XMM6,auVar3);
  fVar2 = auVar3._0_4_;
  fVar1 = (DAT_00818c30 - fVar2 * in_XMM0_Da * fVar2) * fVar2 * DAT_00818c40;
  fVar2 = *(float *)(in_EAX + 0xc);
  *param_1 = in_XMM3_Da * fVar1;
  param_1[1] = in_XMM4_Da * fVar1;
  param_1[2] = in_XMM5_Da * fVar1;
  param_1[3] = fVar1 * fVar2;
  return *(undefined4 *)(unaff_EBP + 8);
}

