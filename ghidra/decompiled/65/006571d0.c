
undefined4 SFile_SetBasePathLocked(char *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  if (*param_1 == '\0') {
    DAT_00866538 = 0;
  }
  else {
    iVar2 = SStr_Len(param_1);
    cVar1 = param_1[iVar2 + -1];
    iVar2 = SStr_Len(param_1);
    if (0x104 < iVar2 + 1 + (uint)(cVar1 != '\\')) {
      SErr_SetCachedError(0xa1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
      return 0;
    }
    SStr_CopyCapped(&DAT_00866538,param_1,0x104);
    if (cVar1 != '\\') {
      SStr_AppendCapped(&DAT_00866538,&DAT_00833184,0x104);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return 1;
}

