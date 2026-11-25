
int __thiscall WowConnection_ConstructAccepted(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = param_1;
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
  ConnObj_ResetWakeStoreDc100000(param_4,0);
  local_8 = 0x10;
  Ordinal_5(param_2,param_1 + 0x78,&local_8);
  local_8 = 0x10;
  Ordinal_6(param_2,param_1 + 0x88,&local_8);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 5;
  return param_1;
}

