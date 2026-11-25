
void Zero512Dwords_DAT_00c80978(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00c80978;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

