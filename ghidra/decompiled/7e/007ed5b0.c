
undefined4 Expat_StringPool_CopyString(int param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  do {
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
      cVar2 = Expat_StringPool_Grow(param_1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    **(char **)(param_1 + 0xc) = *param_2;
    iVar3 = *(int *)(param_1 + 0xc) + 1;
    *(int *)(param_1 + 0xc) = iVar3;
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar3;
  return uVar1;
}

