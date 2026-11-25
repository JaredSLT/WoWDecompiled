
uint __thiscall CinematicSequences_dbc_Copy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,0x20,0,0,0);
  if ((iVar3 == 0 || iVar2 == 0) || iVar1 == 0) {
    uVar4 = ConsoleClient_WriteLine();
    return uVar4 & 0xffffff00;
  }
  return 1;
}

