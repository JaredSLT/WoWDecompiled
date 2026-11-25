
void Zero64Dwords_DAT_00c7fbc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00c7fbc0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

