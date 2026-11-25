
void Clear_DAT_00c81d60_0x1000_pairs(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c81d60;
  iVar2 = 0x1000;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

