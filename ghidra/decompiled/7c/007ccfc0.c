
void FT_AddEachModuleUntilNull(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR_DAT_0081e068;
  puVar2 = PTR_DAT_0081e068;
  while (puVar2 != (undefined *)0x0) {
    FT_Add_Module();
    ppuVar1 = ppuVar3 + 1;
    ppuVar3 = ppuVar3 + 1;
    puVar2 = *ppuVar1;
  }
  return;
}

