
void SFile_CloseChildArchivesThenSelf(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = SFile_LockFindAddRef();
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x170) != 0) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x170) + 4);
    iVar3 = 2;
    if (2 < iVar1) {
      do {
        SFile_CloseArchive(*(undefined4 *)(*(int *)(iVar2 + 0x170) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  SFile_DecArchiveRef();
  SFile_CloseArchive(param_1);
  return;
}

