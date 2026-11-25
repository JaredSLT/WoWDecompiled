
bool __fastcall WowIni_FlushBuffer(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Crt_LockedFileTransfer_Count40(param_1,&DAT_00835140);
  if (iVar1 == 0) {
    return false;
  }
  iVar2 = Crt_fwrite(*(undefined4 *)(param_2 + 8),1,*(undefined4 *)(param_2 + 4),iVar1);
  iVar1 = Crt_fclose(iVar1);
  if (iVar1 != 0) {
    return false;
  }
  return iVar2 == *(int *)(param_2 + 4);
}

