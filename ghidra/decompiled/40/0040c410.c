
int Crt_AddrOfThreadXcptInfo(void)

{
  int iVar1;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  return iVar1 + 0x54;
}

