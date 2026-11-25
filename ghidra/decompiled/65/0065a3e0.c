
LPSTR __fastcall SStr_ExpandRelToBaseOrExe(LPSTR param_1,DWORD param_2,char *param_3)

{
  int iVar1;
  HMODULE hModule;
  undefined1 *puVar2;
  LPSTR lpFilename;
  DWORD nSize;
  
  if (((param_3 != (char *)0x0) && (*param_3 != '\0')) && (param_3[1] != ':')) {
    iVar1 = SStr_Chr();
    if (iVar1 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
      if (DAT_00c5a178 != '\0') {
        iVar1 = SStr_CopyCapped(param_1,&DAT_00c5a178,param_2);
        SStr_CopyCapped(param_1 + iVar1,param_3,param_2 - iVar1);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
        return param_1;
      }
      lpFilename = param_1;
      nSize = param_2;
      hModule = GetModuleHandleA((LPCSTR)0x0);
      GetModuleFileNameA(hModule,lpFilename,nSize);
      puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      SStr_AppendCapped(param_1,&DAT_00833184,param_2);
      SStr_AppendCapped(param_1,param_3,param_2);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
      return param_1;
    }
  }
  return param_3;
}

