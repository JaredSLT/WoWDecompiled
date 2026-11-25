
void SErr_TlsAdvanceMatchSlot(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00884f00 != 0) {
    iVar1 = SErr_TlsGetOrCachedError();
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x14), iVar1 != 0)) {
      iVar2 = *(int *)(iVar1 + 0x14) + 1;
      *(int *)(iVar1 + 0x14) = iVar2;
      iVar3 = (*(uint *)(iVar1 + 0x4018) & 0x3ff) * 0x10;
      if (*(int *)(iVar3 + 0x20 + iVar1) == iVar2) {
        *(uint *)(iVar1 + 0x4018) = *(uint *)(iVar1 + 0x4018) + 1;
        iVar2 = *(int *)(iVar3 + iVar1 + 0x24);
        if (-1 < iVar2 - *(int *)(iVar1 + 0x4520)) {
          *(int *)(iVar1 + 0x4520) = iVar2;
        }
      }
    }
  }
  return;
}

