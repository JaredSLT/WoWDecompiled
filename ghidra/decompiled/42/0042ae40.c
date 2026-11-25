
bool __fastcall RegQueryValueExA_RegSz_DAT_00882748(LPCSTR param_1,LPBYTE param_2,DWORD param_3)

{
  LSTATUS LVar1;
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000000,param_1,0,0x20019,&local_8);
  if (LVar1 != 0) {
    return false;
  }
  local_c = param_3;
  LVar1 = RegQueryValueExA(local_8,&DAT_00882748,(LPDWORD)0x0,&local_10,param_2,&local_c);
  RegCloseKey(local_8);
  if (local_10 != 1) {
    return false;
  }
  return LVar1 == 0;
}

