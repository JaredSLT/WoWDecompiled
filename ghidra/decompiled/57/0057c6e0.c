
undefined4 __thiscall ItemVisualEffects_dbc_Copy(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(iVar2,&param_2,4,0,0,0);
  if (iVar2 == 0 || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return 0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 4) = param_2 + param_3;
    return 1;
  }
  *(undefined1 **)(param_1 + 4) = &DAT_00882748;
  return 1;
}

