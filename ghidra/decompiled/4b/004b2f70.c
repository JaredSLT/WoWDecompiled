
void SpellBook_ZeroPreparedTables(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00b6f098;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00b71174 = 0;
  return;
}

