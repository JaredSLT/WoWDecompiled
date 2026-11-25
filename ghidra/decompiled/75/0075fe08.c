
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool ClsidServerBinary_GetInterface(void)

{
  LSTATUS LVar1;
  bool bVar2;
  DWORD local_10 [2];
  HKEY local_8;
  
  bVar2 = false;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,PTR_s_SOFTWARE_Classes_CLSID__FE750200_0081909f_1_00878318,
                        0,0x20019,&local_8);
  if (LVar1 != 0) {
    return false;
  }
  local_10[1] = 0x104;
  LVar1 = RegQueryValueExA(local_8,(LPCSTR)0x0,(LPDWORD)0x0,local_10,&DAT_00cf0850,local_10 + 1);
  if ((LVar1 == 0) && (DAT_00cf0848 = LoadLibraryA(&DAT_00cf0850), DAT_00cf0848 != (HMODULE)0x0)) {
    _DAT_00cf0954 = (code *)(*(code *)PTR_FUN_0088249c)(DAT_00cf0848,"GetInterface");
    if (_DAT_00cf0954 != (code *)0x0) {
      DAT_00cf76c8 = (*_DAT_00cf0954)(2);
      bVar2 = DAT_00cf76c8 != 0;
      if (bVar2) goto LAB_0075fe91;
    }
    ClsidServerBinary_FreeLibrary();
  }
LAB_0075fe91:
  RegCloseKey(local_8);
  return bVar2;
}

