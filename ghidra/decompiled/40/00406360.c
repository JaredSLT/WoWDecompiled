
void Zero48Pairs_DAT_00882be8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00882be8;
  iVar2 = 0x30;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

