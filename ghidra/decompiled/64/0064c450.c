
LSTATUS __fastcall
SReg_QueryValueAorW(HKEY param_1,LPCSTR param_2,LPCSTR param_3,LPDWORD param_4,LPBYTE param_5,DWORD param_6
            ,LPDWORD param_7)

{
  LSTATUS LVar1;
  int iVar2;
  undefined1 local_210 [520];
  HKEY local_8;
  
  if (DAT_00c53f14 == 0) {
    LVar1 = RegOpenKeyExA(param_1,param_2,0,0x20019,&local_8);
    if (LVar1 != 0) {
      return LVar1;
    }
    *param_7 = param_6;
    LVar1 = RegQueryValueExA(local_8,param_3,(LPDWORD)0x0,param_4,param_5,param_7);
  }
  else {
    SDir_Utf8ToWide(local_210,0x104,param_2,0x7fffffff,0,0);
    iVar2 = (*(code *)PTR_FUN_00882448)(param_1,local_210,0,0x20019,&local_8);
    if (iVar2 != 0) {
      return iVar2;
    }
    *param_7 = param_6;
    SDir_Utf8ToWide(local_210,0x104,param_3,0x7fffffff,0,0);
    LVar1 = (*(code *)PTR_FUN_0088244c)(local_8,local_210,0,param_4,param_5,param_7);
  }
  RegCloseKey(local_8);
  return LVar1;
}

