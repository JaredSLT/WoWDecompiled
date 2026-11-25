
undefined4 * __thiscall CharacterModelBase_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Vtable81c608_CtorResetLightWhite(param_2);
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  *param_1 = &PTR_FUN_008084f8;
  param_1[9] = &PTR_FUN_008084cc;
  LightRec_StoreTypeAndRelink(0);
  local_10 = 0;
  local_c = 0xbf3504e6;
  local_8 = 0xbf3504e6;
  CharacterModelBase_CopyNormalizeVec3(&local_10);
  param_1[0xd8] = 0x3f4ccccd;
  param_1[0xd9] = 0x3f4ccccd;
  param_1[0xda] = 0x3f23d70a;
  param_1[0xd5] = 0x3f333333;
  param_1[0xd6] = 0x3f333333;
  param_1[0xd7] = 0x3f333333;
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0;
  CharacterModelBase_CopyNormalizeVec3(&local_10);
  LightRec_SetEnabledAndLink(1);
  return param_1;
}

