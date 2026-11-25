
void __fastcall SFile_ModuleDirWithSlash(LPSTR param_1,DWORD param_2)

{
  HMODULE hModule;
  undefined1 *puVar1;
  LPSTR lpFilename;
  DWORD nSize;
  
  lpFilename = param_1;
  nSize = param_2;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  GetModuleFileNameA(hModule,lpFilename,nSize);
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  SStr_AppendCapped(param_1,&DAT_00833184,param_2);
  return;
}

