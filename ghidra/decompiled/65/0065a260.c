
BOOL __fastcall SDir_CreateDirectoryPrefixesA(int param_1)

{
  undefined1 *puVar1;
  BOOL BVar2;
  CHAR local_108 [260];
  
  if (param_1 != 0) {
    SStr_CopyCapped(local_108,param_1,0x104);
    SStr_TerminateAfterLastSep();
    SStr_PathPrefixLen();
    SStr_MapChrToBackslash();
    puVar1 = (undefined1 *)SStr_Chr_EqualsScan();
    while (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      CreateDirectoryA(local_108,(LPSECURITY_ATTRIBUTES)0x0);
      *puVar1 = 0x5c;
      puVar1 = (undefined1 *)SStr_Chr_EqualsScan();
    }
    BVar2 = CreateDirectoryA(local_108,(LPSECURITY_ATTRIBUTES)0x0);
    return BVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

