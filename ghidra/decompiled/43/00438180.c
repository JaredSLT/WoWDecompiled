
undefined4 * __thiscall OsNet_TCPACCEPT_Construct(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  param_1[0x1e] = param_2;
  param_1[0x1f] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 2;
  OsNet_TCPACCEPT_PostAcceptEx();
  return param_1;
}

