
void Zero_2x7_dwords_at_DAT_00ce8af8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00ce8af8;
  iVar2 = 2;
  do {
    puVar1[-3] = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

