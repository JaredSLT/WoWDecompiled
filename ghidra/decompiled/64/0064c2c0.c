
LSTATUS __fastcall RegOpenKeyExA_Then_RegDeleteKeyA(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  local_8 = param_1;
  LVar1 = RegOpenKeyExA(param_1,(LPCSTR)0x0,0,0x30019,&local_8);
  if (LVar1 == 0) {
    LVar1 = RegDeleteKeyA(local_8,param_2);
    RegCloseKey(local_8);
  }
  return LVar1;
}

