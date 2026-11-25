
undefined4 Console_ApplyFilterThenDescribe(void)

{
  int iVar1;
  
  iVar1 = Console_ApplyLogFilterWords();
  if (iVar1 == 0) {
    return 0;
  }
  Console_DescribeLogFilterMask();
  return 1;
}

