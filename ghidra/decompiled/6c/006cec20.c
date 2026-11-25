
void DAT_00ce9860_ZeroFourQuads(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00ce9860;
  iVar2 = 4;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

