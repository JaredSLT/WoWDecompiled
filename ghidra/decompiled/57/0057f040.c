
undefined4 __thiscall PaperDollItemFrameRec_Copy(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_8,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_c,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 2,4,0,0,0);
  if ((iVar3 == 0 || iVar2 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return 0;
  }
  if (param_3 != 0) {
    *param_1 = local_8 + param_3;
    param_1[1] = local_c + param_3;
    return 1;
  }
  *param_1 = (int)&DAT_00882748;
  param_1[1] = (int)&DAT_00882748;
  return 1;
}

