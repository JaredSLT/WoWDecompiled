
undefined4 ItemStats_QueryDiscardField20(void)

{
  int iVar1;
  
  iVar1 = ItemStats_QueryDiscard();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x20);
  }
  return 0;
}

