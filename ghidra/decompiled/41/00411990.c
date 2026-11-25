
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Crt_LoadLcTimeStrings(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (_DAT_00883b14 == 0) {
    PTR_PTR_00832398 = (undefined *)&PTR_DAT_008323a0;
    Crt_FreeLcTimeStrings(_DAT_00883b34);
    Crt_FreeSbhOrHeap(_DAT_00883b34);
    _DAT_00883b34 = (undefined *)0x0;
    return 0;
  }
  puVar1 = (undefined *)Crt_calloc(1,0xac);
  if (puVar1 != (undefined *)0x0) {
    iVar2 = Crt_FillLcTimeFromLocaleInfo(puVar1);
    if (iVar2 == 0) {
      PTR_PTR_00832398 = puVar1;
      Crt_FreeLcTimeStrings(_DAT_00883b34);
      Crt_FreeSbhOrHeap(_DAT_00883b34);
      _DAT_00883b34 = puVar1;
      return 0;
    }
    Crt_FreeLcTimeStrings(puVar1);
    Crt_FreeSbhOrHeap(puVar1);
  }
  return 1;
}

