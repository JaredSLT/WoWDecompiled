
undefined4 CrashReport_LoadThenDecDbghelp(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = dbghelp_dll();
  if (iVar1 != 0) {
    uVar2 = CrashReport_DecDbghelpRef();
    return uVar2;
  }
  return 0;
}

