
void thunk_Clear10_DAT_00b71438(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00b71438;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

