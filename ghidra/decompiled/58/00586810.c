
undefined4 __thiscall TerrainTypeSoundsRec_Copy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    return 0;
  }
  return 1;
}

