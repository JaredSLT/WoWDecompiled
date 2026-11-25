
uint __thiscall LoadingScreenTaxiSplines_Copy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,0x20,0,0,0);
  iVar4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x28,0x20,0,0,0);
  iVar5 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,4,0,0,0);
  if ((((iVar5 == 0 || iVar4 == 0) || iVar3 == 0) || iVar2 == 0) || iVar1 == 0) {
    uVar6 = ConsoleClient_WriteLine();
    return uVar6 & 0xffffff00;
  }
  return 1;
}

