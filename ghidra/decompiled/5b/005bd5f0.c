
int __thiscall NetworkService_Construct(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_8;
  
  SSync_ZeroHandle();
  SSync_CreateAnonEvent(1,0);
  local_8 = 0x20;
  do {
    SSync_ZeroHandle();
    SSync_CreateAnonEvent(0,0);
    Import_InitializeCriticalSection_8();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  Import_InitializeCriticalSection_8();
  puVar1 = (undefined4 *)(param_1 + 0x62c);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x630) = 0;
  *puVar1 = puVar1;
  *(undefined4 *)(param_1 + 0x628) = 0xc0;
  *(uint *)(param_1 + 0x630) = (uint)puVar1 | 1;
  WowServices_CreateSemaphore(0,param_2);
  *(undefined4 *)(param_1 + 0x63c) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  uVar2 = param_1 + 0x63c;
  *(uint *)uVar2 = uVar2;
  *(uint *)(param_1 + 0x640) = uVar2 | 1;
  *(undefined4 *)(param_1 + 0x638) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x648);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x64c) = 0;
  *puVar1 = puVar1;
  *(undefined4 *)(param_1 + 0x644) = 0;
  *(uint *)(param_1 + 0x64c) = (uint)puVar1 | 1;
  WowServices_CreateSemaphore(0,0x7fffffff);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x654) = param_3;
  *(undefined1 *)(param_1 + 8) = 0;
  return param_1;
}

