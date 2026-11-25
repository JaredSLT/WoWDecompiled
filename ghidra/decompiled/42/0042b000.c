
void __fastcall HKCU_CreateKey_SetRegSz_DAT_00882748(undefined4 param_1,int param_2,BYTE *param_3)

{
  int iVar1;
  LSTATUS LVar2;
  undefined1 local_210 [260];
  CHAR local_10c [260];
  HKEY local_8;
  
  if ((param_2 < 0) || (1 < param_2)) {
    SErr_SetCachedError(0x57);
  }
  else {
    iVar1 = RegQueryValueExA_RegSz_DAT_00882748(0x104);
    if (iVar1 != 0) {
      SStr_CopyCapped(local_10c,local_210,0x7fffffff);
      SStr_AppendCapped(local_10c,(&PTR_DAT_00801598)[param_2],0x7fffffff);
      LVar2 = RegCreateKeyExA((HKEY)0x80000000,local_10c,0,(LPSTR)0x0,0,0x20006,
                              (LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
      if (LVar2 == 0) {
        iVar1 = SStr_Len(param_3);
        RegSetValueExA(local_8,&DAT_00882748,0,1,param_3,iVar1 + 1);
        RegCloseKey(local_8);
        return;
      }
    }
  }
  return;
}

