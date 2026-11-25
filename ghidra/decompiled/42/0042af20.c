
bool __fastcall Reg_QueryHklmSzByIndex0Or1(undefined4 param_1,int param_2,LPBYTE param_3,DWORD param_4)

{
  int iVar1;
  LSTATUS LVar2;
  undefined1 local_218 [260];
  CHAR local_114 [260];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if ((param_2 < 0) || (1 < param_2)) {
    SErr_SetCachedError(0x57);
  }
  else {
    iVar1 = RegQueryValueExA_RegSz_DAT_00882748(0x104);
    if (iVar1 != 0) {
      SStr_CopyCapped(local_114,local_218,0x7fffffff);
      SStr_AppendCapped(local_114,(&PTR_DAT_00801598)[param_2],0x7fffffff);
      LVar2 = RegOpenKeyExA((HKEY)0x80000000,local_114,0,0x20019,&local_8);
      if (LVar2 == 0) {
        local_10 = param_4;
        LVar2 = RegQueryValueExA(local_8,&DAT_00882748,(LPDWORD)0x0,&local_c,param_3,&local_10);
        RegCloseKey(local_8);
        if (local_c == 1) {
          return LVar2 == 0;
        }
      }
    }
  }
  return false;
}

