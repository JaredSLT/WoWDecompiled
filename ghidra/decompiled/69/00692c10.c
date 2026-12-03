
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Zero_DAT_00c9e3a0_Range800(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00c9e3a0 = 0;
  _DAT_00c9e3a4 = 0;
  DAT_00c9e3a8 = 0;
  puVar2 = &DAT_00c9e3ac;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

