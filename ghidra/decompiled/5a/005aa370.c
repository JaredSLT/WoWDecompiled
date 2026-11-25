
/* re-world.md: named as code in this sentence */

undefined4 * __thiscall NetClient_InitAfterRealmConstruct(undefined4 *param_1,undefined4 param_2)

{
  RealmConnection_Construct(param_2);
  param_1[0x6c0] = 0;
  param_1[0x6c1] = 0;
  param_1[0x6c6] = 0;
  param_1[0x6c4] = 0;
  param_1[0x6c5] = 0;
  param_1[0x6c8] = 0;
  *(undefined1 *)(param_1 + 0x6c7) = 0;
  *(undefined1 *)((int)param_1 + 0x1b1d) = 0;
  *param_1 = &PTR_FUN_0080a398;
  param_1[0x6c2] = 1;
  param_1[0x6c3] = 1;
  return param_1;
}

