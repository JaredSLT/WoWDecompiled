
undefined4 powrprof_dll(void)

{
  longlong lVar1;
  HMODULE hLibModule;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_64 [4];
  uint local_60;
  
  uVar4 = 0;
  hLibModule = LoadLibraryA(s_powrprof_dll_00833348);
  if (hLibModule != (HMODULE)0x0) {
    pcVar2 = (code *)(*(code *)PTR_FUN_0088249c)(hLibModule,s_CallNtPowerInformation_00833330);
    lVar1 = CONCAT44(DAT_00884c74,DAT_00884c70);
    if (pcVar2 != (code *)0x0) {
      iVar3 = (*pcVar2)(0xb,0,0,local_64,0x60);
      lVar1 = CONCAT44(DAT_00884c74,DAT_00884c70);
      if (iVar3 == 0) {
        lVar1 = (ulonglong)local_60 * 1000000;
        uVar4 = 1;
      }
    }
    DAT_00884c74 = (undefined4)((ulonglong)lVar1 >> 0x20);
    DAT_00884c70 = (undefined4)lVar1;
    FreeLibrary(hLibModule);
  }
  return uVar4;
}

