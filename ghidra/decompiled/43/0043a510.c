
void __thiscall
OsNet_LOOPCONN_OpenPair(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24 [8];
  
  puVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x638,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa6a,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = OsNet_LOOPCONN_Construct(param_1,param_3,0,local_24);
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x638,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa70,0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = OsNet_LOOPCONN_Construct(param_1,param_2,param_4,local_24);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  Import_InterlockedIncrement_2();
  *(int *)(iVar2 + 0x68) = iVar1;
  Import_InterlockedIncrement_2();
  *(int *)(iVar1 + 0x68) = iVar2;
  if ((param_5 != 0) && (param_6 != 0)) {
    OsNet_LOOPCONN_AppendTakeBuffer(param_5,param_6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  OsNet_LOOPCONN_Start();
  OsNet_LOOPCONN_Start();
  return;
}

