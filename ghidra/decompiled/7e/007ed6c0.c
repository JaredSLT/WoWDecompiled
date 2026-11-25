
undefined4 Expat_StringPool_StoreCString(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Expat_StringPool_StoreConverted(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    cVar1 = Expat_StringPool_Grow(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  **(undefined1 **)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return *(undefined4 *)(param_1 + 0x10);
}

