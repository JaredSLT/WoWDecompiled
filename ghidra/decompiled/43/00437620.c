
void SErr_TlsAdvanceRing(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00884f00 != 0) {
    iVar3 = SErr_TlsGetOrCachedError();
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != 0)) {
      uVar2 = *(uint *)(iVar3 + 0x401c);
      iVar4 = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(iVar3 + 0x10) = iVar4;
      *(uint *)(iVar3 + 0x401c) = uVar2 + 1;
      iVar1 = (uVar2 & 0x3ff) * 0x10 + 0x18 + iVar3;
      *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
      *(int *)(iVar1 + 8) = iVar4;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar3 + 0x4524);
      if (*(int *)(iVar3 + 0x401c) == *(int *)(iVar3 + 0x4018) + 0x401) {
        *(int *)(iVar3 + 0x4018) = *(int *)(iVar3 + 0x4018) + 1;
      }
    }
  }
  return;
}

