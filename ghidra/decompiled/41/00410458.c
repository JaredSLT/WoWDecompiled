
undefined4 Crt_CallNewHandler(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00883af8 != (code *)0x0) {
    iVar1 = (*DAT_00883af8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

