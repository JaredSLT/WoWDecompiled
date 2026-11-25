
void ZeroStride16_0x100_From_bb3a68(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00bb3a70;
  iVar2 = 0x100;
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

