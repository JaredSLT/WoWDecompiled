
undefined4 Crt_LockedFileTransfer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Crt_Getstream_FindFreeIob();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Crt_Openfile_ModeFlags(param_1,param_2,param_3,iVar1);
  CRT_unlock_file(iVar1);
  return uVar2;
}

