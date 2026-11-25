
undefined4 __fastcall lparser_funcname(int param_1)

{
  int iVar1;
  
  lparser_singlevar(1);
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 == 0x2e) {
    lparser_field();
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x10) == 0x3a) {
    lparser_field();
    return 1;
  }
  return 0;
}

