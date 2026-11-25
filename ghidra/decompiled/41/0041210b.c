
undefined4 Crt_LoadLcNumericBlock(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00883b0c == 0) {
    PTR_DAT_00832458 = *(undefined **)PTR_PTR_00832488;
    PTR_DAT_0083245c = *(undefined **)(PTR_PTR_00832488 + 4);
    PTR_DAT_00832460 = *(undefined **)(PTR_PTR_00832488 + 8);
    PTR_PTR_00832488 = (undefined *)&PTR_DAT_00832458;
    Crt_FreeLcNumericStrings(DAT_00883b44);
    Crt_FreeSbhOrHeap(DAT_00883b44);
    DAT_00883b44 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = (undefined4 *)Crt_calloc(1,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = Crt_FillLcNumericFromLocaleInfo(puVar1);
    if (iVar2 == 0) {
      *puVar1 = *(undefined4 *)PTR_PTR_00832488;
      puVar1[1] = *(undefined4 *)(PTR_PTR_00832488 + 4);
      puVar1[2] = *(undefined4 *)(PTR_PTR_00832488 + 8);
      PTR_PTR_00832488 = (undefined *)puVar1;
      Crt_FreeLcNumericStrings(DAT_00883b44);
      Crt_FreeSbhOrHeap(DAT_00883b44);
      DAT_00883b44 = puVar1;
      return 0;
    }
    Crt_FreeLcNumericStrings(puVar1);
    Crt_FreeSbhOrHeap(puVar1);
  }
  return 1;
}

