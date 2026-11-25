
undefined4 __thiscall ZipFileArchive_OpenPath(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Crt_LockedFileTransfer_Count40(param_2,&DAT_0085f398);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  SStr_CopyCapped(param_1 + 0xc,param_2,0x100);
  return 1;
}

