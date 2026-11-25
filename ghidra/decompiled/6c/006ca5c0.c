
undefined4 __fastcall Opcode2e6_ReadSpan_ActivateModule(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0x2e6) {
    return 0;
  }
  Import_EnterCriticalSection();
  iVar1 = *(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14);
  CDataStore_ReadSpan(&local_c,iVar1);
  local_8 = 0;
  if (DAT_00ce8978 != 0) {
    (**(code **)(*DAT_00ce897c + 8))(local_c,iVar1,&local_8);
    LoadedModule_ActivateOrFree();
  }
  Import_LeaveCriticalSection_3();
  return 1;
}

