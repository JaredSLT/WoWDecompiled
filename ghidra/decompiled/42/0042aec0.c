
void __fastcall Reg_SetHkcuKeyDefaultString(HKEY param_1,BYTE *param_2)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_8;
  
  local_8 = param_1;
  LVar1 = RegCreateKeyExA((HKEY)0x80000000,(LPCSTR)param_1,0,(LPSTR)0x0,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    iVar2 = SStr_Len(param_2);
    RegSetValueExA(local_8,&DAT_00882748,0,1,param_2,iVar2 + 1);
    RegCloseKey(local_8);
  }
  return;
}

