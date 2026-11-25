
void Zero_16_Triples_From_DAT_00c0ea50(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c0ea58;
  iVar2 = 0x10;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

