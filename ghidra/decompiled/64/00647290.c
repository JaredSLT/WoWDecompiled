
undefined4 * __thiscall SSync_CtorInitCritSec(undefined4 *param_1,undefined4 param_2)

{
  Import_InitializeCriticalSection_8();
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[4] = 0;
  param_1[0x17] = 0;
  param_1[7] = 0;
  return param_1;
}

