
undefined4 Crt_HeapInit(int param_1)

{
  int iVar1;
  
  DAT_00cf74e8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00cf74e8 != (HANDLE)0x0) {
    DAT_00cf74ec = crt_select_MSVCRT_HEAP();
    if (DAT_00cf74ec == 3) {
      iVar1 = Crt_SbhInitRegionTable(0x3f8);
    }
    else {
      if (DAT_00cf74ec != 2) {
        return 1;
      }
      iVar1 = crt_sbh_new_region();
    }
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00cf74e8);
  }
  return 0;
}

