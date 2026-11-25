
undefined4 Expat_StringPool_AppendCString(int param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  while( true ) {
    if (cVar1 == '\0') {
      return *(undefined4 *)(param_1 + 0x10);
    }
    if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
       (cVar1 = Expat_StringPool_Grow(param_1), cVar1 == '\0')) break;
    **(char **)(param_1 + 0xc) = *param_2;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    cVar1 = *param_2;
  }
  return 0;
}

