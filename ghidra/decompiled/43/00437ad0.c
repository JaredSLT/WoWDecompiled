
undefined4 SErr_TlsPopTripleSlot(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00884f00 == 0) {
    return 0;
  }
  iVar1 = SErr_TlsGetOrCachedError();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x1818) + -1;
  *(int *)(iVar1 + 0x1818) = iVar2;
  return *(undefined4 *)(iVar1 + (iVar2 * 3 + 6) * 4);
}

