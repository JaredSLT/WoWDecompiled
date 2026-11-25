
undefined4 SFile_FileField14cIfNot300(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = SFile_AddRefByHandle();
  if (iVar2 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  if (*(int *)(iVar2 + 300) != 0) {
    SFile_DecFileRef();
    return 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x14c);
  SFile_DecFileRef();
  return uVar1;
}

