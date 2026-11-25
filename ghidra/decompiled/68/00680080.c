
void StoreFourUnitZ_DAT_00c7d0d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = &DAT_00c7d0d8;
  do {
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1[2] = 0x3f800000;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  return;
}

