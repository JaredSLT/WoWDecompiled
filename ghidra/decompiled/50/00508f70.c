
void ZeroEightDwords_From_DAT_00be0b8c(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00be0b94;
  iVar2 = 2;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

