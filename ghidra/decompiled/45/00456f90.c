
undefined4 * __thiscall CopyTwoDwordsAfterZeroLeading(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != param_1) {
    ZeroTwoLeadingDwords();
    iVar2 = 2;
    puVar1 = param_1;
    do {
      *puVar1 = *(undefined4 *)(((int)param_2 - (int)param_1) + (int)puVar1);
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return param_1;
}

