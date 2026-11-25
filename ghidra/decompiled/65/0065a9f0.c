
void SFile_CopyBasePathLocked(undefined4 param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
  SStr_CopyCapped(param_1,&DAT_00c5a178,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
  return;
}

