
undefined4 * __fastcall Mat33_CtorIdentityAndZeroAngles(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0x3f800000;
  param_1[0xe] = 0x3de38e39;
  param_1[0xf] = 0x438ae38e;
  param_1[0x10] = 0x3fc90fdb;
  *param_1 = &PTR_FUN_00808904;
  thunk_Mat33_StoreThreeAngleProduct(0,0,0);
  return param_1;
}

