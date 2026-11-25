
void zero_0x244_pairs_DAT_00cadf18(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00cadf18;
  iVar2 = 0x244;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

