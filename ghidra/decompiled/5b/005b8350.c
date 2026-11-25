
int __fastcall GruntTimerEvt_Construct(int param_1)

{
  undefined4 *puVar1;
  
  SSync_CreateAnonEvent(0,0);
  SSync_ZeroHandle();
  Import_InitializeCriticalSection_8();
  puVar1 = (undefined4 *)(param_1 + 0x24);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *puVar1 = puVar1;
  *(undefined4 *)(param_1 + 0x20) = 0xc;
  *(uint *)(param_1 + 0x28) = (uint)puVar1 | 1;
  SThread_CreateStoreHandle(param_1 + 4,s_GruntTimerEvt_0085e3a8);
  return param_1;
}

