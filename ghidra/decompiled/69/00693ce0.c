
void __fastcall BspCache_ZeroThenRelease400(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  bspcache_ZeroTables();
  puVar1 = &DAT_00919008 + param_1;
  iVar2 = 0x400;
  do {
    puVar1 = puVar1 + -0x2460;
    ArrayRelease_CallFnN(puVar1,0xc,0x1c2,RetOnly_58);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

