
undefined4 * __thiscall
OsNet_LOOPCONN_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  
  OsNet_LOOPCONN_InitCritTickAndAddr(param_2,0xffffffff,param_3,param_4,param_5);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x1e;
  *puVar1 = 0;
  param_1[0x1f] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = (uint)puVar1 | 1;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  *param_1 = &PTR_FUN_00802378;
  return param_1;
}

