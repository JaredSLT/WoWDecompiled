
void ArrayRelease_32x100_b22fd8(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b22fd8;
  iVar2 = 0x20;
  do {
    puVar1 = puVar1 + -0xe10;
    ArrayRelease_CallFnN(puVar1,0xc,0x100,RetOnly_58);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

