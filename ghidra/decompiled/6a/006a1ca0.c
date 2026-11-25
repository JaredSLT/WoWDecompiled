
undefined4 * __fastcall SentinelCap14_CtorOr10ThreeStrideC(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  SentinelListCap14_Ctor();
  param_1[0x22] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  puVar1 = param_1 + 0x28;
  *puVar1 = puVar1;
  param_1[0x27] = 0xf4;
  param_1[0x29] = (uint)puVar1 | 1;
  puVar1 = param_1 + 0x2b;
  *puVar1 = 0;
  param_1[0x2c] = 0;
  param_1[0x2a] = 0;
  SetLinkSentinelSelfOr1();
  *puVar1 = puVar1;
  param_1[0x2c] = (uint)puVar1 | 1;
  param_1[0x2a] = 0xc;
  puVar1 = param_1 + 0x2e;
  *puVar1 = 0;
  param_1[0x2f] = 0;
  param_1[0x2d] = 0;
  SetLinkSentinelSelfOr1();
  *puVar1 = puVar1;
  param_1[0x2f] = (uint)puVar1 | 1;
  param_1[0x2d] = 0xc;
  puVar1 = param_1 + 0x31;
  *puVar1 = 0;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  SetLinkSentinelSelfOr1();
  *puVar1 = puVar1;
  param_1[0x30] = 0xc;
  param_1[0x32] = (uint)puVar1 | 1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[2] = param_1[2] | 0x10;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = 0;
  *param_1 = &PTR_FUN_00810918;
  return param_1;
}

