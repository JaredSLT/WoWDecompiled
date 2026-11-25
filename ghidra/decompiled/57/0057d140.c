
undefined * __thiscall LoadingScreens_Copy(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_8,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_c,4,0,0,0);
  if ((iVar3 == 0 || iVar2 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return (undefined *)0x0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 4) = local_8 + param_3;
    *(int *)(param_1 + 8) = local_c + param_3;
    return (undefined *)0x1;
  }
  *(undefined1 **)(param_1 + 4) = &DAT_00882748;
  *(undefined1 **)(param_1 + 8) = &DAT_00882748;
  return &DAT_00882701;
}

