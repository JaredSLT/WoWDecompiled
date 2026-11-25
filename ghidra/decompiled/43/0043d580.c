
undefined4 * __thiscall
OsNet_LOOPCONN_CtorKeepaliveNonblock(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  OsNet_LOOPCONN_InitCritTickAndAddr(param_2,param_3,param_4,param_5,param_6);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x1b;
  *puVar1 = puVar1;
  param_1[0x1a] = 0;
  param_1[0x1c] = (uint)puVar1 | 1;
  *param_1 = &PTR_FUN_008023e0;
  param_1[0x1d] = 0;
  param_6 = 1;
  Ordinal_21(param_1[1],0xffff,8,&param_6,4);
  param_5 = 1;
  Ordinal_12(param_1[1],0x8004667e,&param_5);
  return param_1;
}

