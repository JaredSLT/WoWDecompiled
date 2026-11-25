
int Expat_appendAttributeValue_NulTrim(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Expat_appendAttributeValue(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 == 0) {
    if ((((char)param_3 == '\0') &&
        (iVar2 = *(int *)(param_6 + 0xc), iVar2 != *(int *)(param_6 + 0x10))) &&
       (*(char *)(iVar2 + -1) == ' ')) {
      *(int *)(param_6 + 0xc) = iVar2 + -1;
    }
    if (*(int *)(param_6 + 0xc) == *(int *)(param_6 + 8)) {
      cVar1 = Expat_StringPool_Grow(param_6);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    **(undefined1 **)(param_6 + 0xc) = 0;
    *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 1;
    iVar2 = 0;
  }
  return iVar2;
}

