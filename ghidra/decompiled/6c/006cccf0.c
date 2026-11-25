
void Zero_4x3_dwords_at_DAT_00ce8ac0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00ce8ac0;
  iVar2 = 4;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

