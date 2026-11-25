
undefined4 SFile_FileField138IfNot300(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = SFile_AddRefByHandle();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 300) == 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x138);
  }
  SFile_DecFileRef();
  return uVar2;
}

