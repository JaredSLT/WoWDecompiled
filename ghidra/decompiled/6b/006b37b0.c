
void Clear16Stride20_DAT_00cbe320(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x10;
  DAT_00cbe320 = 0x10;
  puVar1 = &DAT_00cbe32c;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

