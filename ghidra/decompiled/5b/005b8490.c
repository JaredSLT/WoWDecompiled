
undefined4 * __thiscall Grunt_InitLinkBase(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  Import_InitializeCriticalSection_8();
  puVar1 = param_1 + 10;
  *puVar1 = 0;
  param_1[0xb] = 0;
  *puVar1 = puVar1;
  param_1[0xb] = (uint)puVar1 | 1;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_0080a774;
  return param_1;
}

