
void __fastcall
SErr_CreateDatedLog(undefined *param_1,undefined4 param_2,LPCSTR param_3,undefined4 param_4,
            undefined2 *param_5)

{
  LPCSTR pCVar1;
  int iVar2;
  undefined1 local_214 [260];
  CHAR local_110 [260];
  undefined4 local_c;
  undefined *local_8;
  
  local_8 = param_1;
  if (param_1 == (undefined *)0x0) {
    local_8 = &DAT_00866100;
  }
  local_c = param_2;
  GetModuleFileNameA((HMODULE)0x0,local_110,0x104);
  SStr_CopyCapped(param_3,local_110,param_4);
  pCVar1 = (LPCSTR)SStr_ChrR_KeepLast();
  if (pCVar1 == (LPCSTR)0x0) {
    iVar2 = SStr_Len(param_3);
    pCVar1 = param_3 + iVar2;
  }
  else {
    pCVar1[1] = '\0';
  }
  SStr_AppendCapped(param_3,s_Errors__008660f8,param_4);
  iVar2 = SErr_EnsureLogDirectory();
  if (iVar2 == 0) {
    pCVar1[1] = '\0';
  }
  Crt_sprintf(local_214,s__04d__02d__02d__02d__02d__02d__s_008660d4,*param_5,param_5[1],param_5[3],
               param_5[4],param_5[5],param_5[6],local_8,local_c);
  SStr_AppendCapped(param_3,local_214,param_4);
  CreateFileA(param_3,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  return;
}

