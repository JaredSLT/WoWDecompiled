
void POIINFO_ReleaseRowArrays(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x200;
  puVar1 = &DAT_00bdcbd8;
  do {
    ArrayRelease_CallFnN(puVar1 + -0x84,8,4,RetOnly_107);
    ArrayRelease_CallFnN(puVar1 + -0xa4,8,4,RetOnly_107);
    ArrayRelease_CallFnN(puVar1 + -0xd4,0xc,4,RetOnly_58);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0xa4;
  } while (iVar2 != 0);
  return;
}

