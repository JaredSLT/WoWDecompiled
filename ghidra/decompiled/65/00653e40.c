
bool __fastcall SFile_ScanToRecordId(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = thunk_SFile_ReadFile(param_1,&local_c,8,0,0);
  while( true ) {
    if (iVar1 == 0) {
      return false;
    }
    if (local_c == param_2) break;
    iVar1 = SFile_SetPosByOrigin(param_1,local_8,0,1);
    if (iVar1 == -1) {
      return false;
    }
    iVar1 = thunk_SFile_ReadFile(param_1,&local_c,8,0,0);
  }
  *param_3 = local_8;
  iVar1 = SFile_SetPosByOrigin(param_1,0,0,1);
  param_3[1] = iVar1;
  return iVar1 != -1;
}

