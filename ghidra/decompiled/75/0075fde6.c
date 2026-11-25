
undefined4 ClsidServerBinary_FreeLibrary(void)

{
  if (DAT_00cf0848 != (HMODULE)0x0) {
    FreeLibrary(DAT_00cf0848);
    DAT_00cf0848 = (HMODULE)0x0;
  }
  DAT_00cf76c8 = 0;
  return 1;
}

