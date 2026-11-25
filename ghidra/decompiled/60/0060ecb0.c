
undefined4 Guid_ReadQwordNonZero(void)

{
  longlong lVar1;
  
  lVar1 = Guid_ReadQword();
  if (lVar1 != 0) {
    return 1;
  }
  return 0;
}

