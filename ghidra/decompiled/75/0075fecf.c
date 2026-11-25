
undefined4 ClsidServerBinary_ReleaseAndFree(void)

{
  undefined4 uVar1;
  
  if (DAT_00cf0958 == 0) {
    return 0;
  }
  uVar1 = (**(code **)(DAT_00cf76c8 + 4))();
  ClsidServerBinary_FreeLibrary();
  DAT_00cf0958 = 0;
  return uVar1;
}

