
void Zero48Triples_DAT_00882900(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00882900;
  iVar2 = 0x30;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

