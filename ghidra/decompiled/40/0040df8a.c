
undefined4 Crt_SbhInitRegionTable(undefined4 param_1)

{
  DAT_00cf72ac = HeapAlloc(DAT_00cf74e8,0,0x140);
  if (DAT_00cf72ac == (LPVOID)0x0) {
    return 0;
  }
  DAT_00cf72a4 = 0;
  DAT_00cf72a8 = 0;
  DAT_00cf729c = DAT_00cf72ac;
  DAT_00cf72b0 = param_1;
  DAT_00cf7294 = 0x10;
  return 1;
}

