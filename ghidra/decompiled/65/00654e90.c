
void __fastcall SFile_JoinBasePath(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  CHAR local_108 [260];
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  if (DAT_00866538 == '\0') {
    SFile_ModuleDirWithSlash();
  }
  if (param_3 != 0) {
    iVar1 = SStr_ChrR();
    if (iVar1 != 0) {
      param_1 = iVar1 + 1;
    }
  }
  wsprintfA(local_108,&DAT_0082e424,&DAT_00866538,param_1);
  Crt_fullpathA(param_2,local_108,0x104);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return;
}

