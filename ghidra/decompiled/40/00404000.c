
undefined4 WowError_CallIfCopyGlobal(void)

{
  int iVar1;
  undefined1 local_108 [260];
  
  iVar1 = SErr_CopyGlobal_c53dd0(local_108,0x104);
  if (iVar1 != 0) {
    WowError_exe();
  }
  return 1;
}

