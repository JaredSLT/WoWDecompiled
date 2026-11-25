
void ArrayRelease_4x3_b23284(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = &DAT_00b23284;
  do {
    ArrayRelease_CallFnN(puVar1 + -0x48,0xc,3,RetOnly_58);
    ArrayRelease_CallFnN(puVar1 + -0x6c,0xc,3,RetOnly_58);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0x6c;
  } while (iVar2 != 0);
  return;
}

