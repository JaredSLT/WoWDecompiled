
undefined4 SFile_GetFileSize(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c [2];
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar3 = SFile_AddRefByHandle();
  if (iVar3 == 0) {
    SFile_DecFileRef();
    return 0xffffffff;
  }
  if (*(int *)(iVar3 + 300) == 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x13c);
    SFile_DecFileRef();
    return uVar1;
  }
  cVar2 = StreamCursor_ForwardSlot10(local_c);
  if (cVar2 == '\0') {
    SFile_DecFileRef();
    return 0xffffffff;
  }
  SFile_DecFileRef();
  return local_c[0];
}

