
int __thiscall ConnObj_CtorThreeCritSecCallReset(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  Import_InitializeCriticalSection_8();
  Import_InitializeCriticalSection_8();
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  uVar1 = param_1 + 0xcc;
  *(uint *)uVar1 = uVar1;
  *(uint *)(param_1 + 0xd0) = uVar1 | 1;
  *(undefined4 *)(param_1 + 200) = 0;
  puVar2 = (undefined4 *)(param_1 + 0xe8);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *puVar2 = puVar2;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(uint *)(param_1 + 0xec) = (uint)puVar2 | 1;
  Import_InitializeCriticalSection_8();
  ConnObj_ResetWakeStoreDc100000(param_2,param_3);
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return param_1;
}

