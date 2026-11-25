
undefined4 * __fastcall WENTITY_CtorZeroFields(undefined4 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SentinelListCap14_Ctor();
  InitLinkHeadZeroAndSentinel();
  param_1[0x1f] = 0x7c;
  SetPlus4SelfAndPlus8Or1();
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  SegmentCount_Splat3(0);
  *param_1 = &PTR_FUN_00810824;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_1[0x24] & 0xffffc0c0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x25] = 1;
  SegmentCount_Splat3(0);
  param_1[0x2a] = local_10;
  param_1[0x2b] = local_c;
  param_1[0x2c] = local_8;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x33] = 0;
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3c] = 0;
  *param_1 = &PTR_FUN_00810810;
  param_1[0x35] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0xff;
  param_1[0x3e] = 0;
  param_1[2] = param_1[2] | 0x20;
  return param_1;
}

