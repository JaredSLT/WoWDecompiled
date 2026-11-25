
void SFile_LockStoreBaseEnsureSlash(undefined4 param_1)

{
  uint uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
  uVar1 = SStr_CopyCapped(&DAT_00c5a178,param_1,0x104);
  if ((uVar1 < 0x103) && (*(char *)((int)&DAT_00c5a174 + uVar1 + 3) != '\\')) {
    (&DAT_00c5a178)[uVar1] = 0x5c;
    (&DAT_00c5a179)[uVar1] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
  return;
}

