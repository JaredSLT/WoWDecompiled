
int Crt_DosErrnoPtr(void)

{
  int iVar1;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  return iVar1 + 0xc;
}

