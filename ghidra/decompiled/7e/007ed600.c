
undefined4 Expat_StringPool_CopyCountCommit(int param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) || (cVar2 = Expat_StringPool_Grow(param_1), cVar2 != '\0')) {
    while( true ) {
      if (param_3 < 1) {
        uVar1 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
        return uVar1;
      }
      if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
         (cVar2 = Expat_StringPool_Grow(param_1), cVar2 == '\0')) break;
      **(undefined1 **)(param_1 + 0xc) = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
  }
  return 0;
}

