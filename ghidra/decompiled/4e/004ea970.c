
void Zero_FiveStride4_From_DAT_00bc82b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00bc82b8;
  iVar2 = 5;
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

