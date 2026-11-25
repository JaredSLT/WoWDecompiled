
undefined4 LookupPair_DAT_0082f368_Or0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0082f368;
  do {
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x82f3f8);
  if (param_1 == (&DAT_0082f368)[iVar2 * 2]) {
    return *(undefined4 *)(iVar2 * 8 + 0x82f36c);
  }
  return 0;
}

