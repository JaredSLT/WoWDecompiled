
undefined4 * __fastcall M2Light_CtorOr80ResetDefaults(undefined4 *param_1)

{
  SentinelListCap14_Ctor();
  M2Light_ResetDefaults();
  param_1[2] = param_1[2] | 0x80;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *param_1 = &PTR_FUN_00810ef4;
  return param_1;
}

