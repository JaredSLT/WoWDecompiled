
undefined4 * __thiscall Vtable81c608_CtorResetLightWhite(undefined4 *param_1,undefined4 param_2)

{
  CSimpleFrame_Construct(param_2);
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  M2Light_ResetDefaults();
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0x3f800000;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0x3f800000;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  SegmentCount_Splat3(0);
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  *param_1 = &PTR_FUN_0081c608;
  param_1[9] = &PTR_FUN_0081c5d8;
  LightRec_SetEnabledAndLink(0);
  LightRec_StoreTypeAndRelink(1);
  param_1[0xd5] = 0x3f800000;
  param_1[0xd6] = 0x3f800000;
  param_1[0xd7] = 0x3f800000;
  param_1[0xd8] = 0x3f800000;
  param_1[0xd9] = 0x3f800000;
  param_1[0xda] = 0x3f800000;
  param_1[0xea] = 0xffffffff;
  return param_1;
}

