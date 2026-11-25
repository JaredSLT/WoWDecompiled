
void ZeroEightTriples_Ending_c7bce0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c7bce0;
  iVar2 = 8;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

