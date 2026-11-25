
void Zero_FiveStride0x14_DAT_00bc76a0_Pair(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00bc76a0;
  iVar2 = 5;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

