
undefined4 SFile_CopyModuleDirLocked(undefined4 param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  if (DAT_00866538 == '\0') {
    SFile_ModuleDirWithSlash();
  }
  SStr_CopyCapped(param_1,&DAT_00866538,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return 1;
}

