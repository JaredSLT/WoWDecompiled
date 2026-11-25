
undefined4 Tvm_SetItemTextIfNonEmpty(undefined4 param_1,char *param_2)

{
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    Tvm_SetItemTextA(param_1,param_2);
    return 1;
  }
  return 0;
}

