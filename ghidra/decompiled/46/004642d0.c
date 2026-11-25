
void InitSentinel_b23314_Count2810(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b23314;
  iVar2 = 0x2810;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[-1] = 0;
    *puVar1 = puVar1;
    puVar1[1] = (uint)puVar1 | 1;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

