
void Crt_ClearLocaleInfoTable(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00cf73e0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00cf72b4 = 0;
  DAT_00cf72cc = 0;
  DAT_00cf74e4 = 0;
  DAT_00cf72c0 = 0;
  DAT_00cf72c4 = 0;
  DAT_00cf72c8 = 0;
  return;
}

