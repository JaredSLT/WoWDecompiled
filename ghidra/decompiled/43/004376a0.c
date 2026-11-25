
uint SErr_TlsReturnNotLinkC(void)

{
  int iVar1;
  
  if (DAT_00884f00 == 0) {
    return 0;
  }
  iVar1 = SErr_TlsGetOrCachedError();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    return 0;
  }
  return ~*(uint *)(*(int *)(iVar1 + 0x14) + 0xc);
}

