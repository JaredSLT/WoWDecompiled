
undefined4 KERNEL32_dll(void)

{
  HMODULE hLibModule;
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  hLibModule = LoadLibraryA(s_KERNEL32_DLL_008660c4);
  if (hLibModule != (HMODULE)0x0) {
    pcVar1 = (code *)(*(code *)PTR_FUN_0088249c)(hLibModule,s_IsDebuggerPresent_008660b0);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)();
    }
    FreeLibrary(hLibModule);
  }
  return uVar2;
}

