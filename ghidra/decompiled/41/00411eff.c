
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Crt_LoadLcNumericDecimal(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  
  uVar1 = DAT_00883b6a;
  if (DAT_00883b10 == 0) {
    Crt_FreeSbhOrHeap(DAT_00883b38);
    Crt_FreeSbhOrHeap(DAT_00883b3c);
    Crt_FreeSbhOrHeap(DAT_00883b40);
    DAT_00883b38 = 0;
    DAT_00883b3c = 0;
    DAT_00883b40 = 0;
    pvVar5 = _malloc(2);
    *(void **)PTR_PTR_00832488 = pvVar5;
    if (*(int *)PTR_PTR_00832488 != 0) {
      Crt_strcpy(*(int *)PTR_PTR_00832488,&DAT_008003d4);
      pvVar5 = _malloc(2);
      *(void **)(PTR_PTR_00832488 + 4) = pvVar5;
      if (*(undefined1 **)(PTR_PTR_00832488 + 4) != (undefined1 *)0x0) {
        **(undefined1 **)(PTR_PTR_00832488 + 4) = 0;
        pvVar5 = _malloc(2);
        *(void **)(PTR_PTR_00832488 + 8) = pvVar5;
        if (*(undefined1 **)(PTR_PTR_00832488 + 8) != (undefined1 *)0x0) {
          **(undefined1 **)(PTR_PTR_00832488 + 8) = 0;
          DAT_00831714 = **(undefined1 **)PTR_PTR_00832488;
          _DAT_00831718 = 1;
          return 0;
        }
      }
    }
  }
  else {
    iVar2 = Crt_StoreLocaleInfoStringOrInt(1,DAT_00883b6a,0xe,&DAT_00883b38);
    iVar3 = Crt_StoreLocaleInfoStringOrInt(1,uVar1,0xf,&DAT_00883b3c);
    iVar4 = Crt_StoreLocaleInfoStringOrInt(1,uVar1,0x10,&DAT_00883b40);
    Crt_DecodeLcNumericDecimalGrouping(DAT_00883b40);
    if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
      if (*(undefined **)PTR_PTR_00832488 != &DAT_00832450) {
        Crt_FreeSbhOrHeap(*(undefined **)PTR_PTR_00832488);
        Crt_FreeSbhOrHeap(*(undefined4 *)(PTR_PTR_00832488 + 4));
        Crt_FreeSbhOrHeap(*(undefined4 *)(PTR_PTR_00832488 + 8));
      }
      *(undefined4 *)PTR_PTR_00832488 = DAT_00883b38;
      *(undefined4 *)(PTR_PTR_00832488 + 4) = DAT_00883b3c;
      *(undefined4 *)(PTR_PTR_00832488 + 8) = DAT_00883b40;
      DAT_00831714 = **(undefined1 **)PTR_PTR_00832488;
      _DAT_00831718 = 1;
      return 0;
    }
    Crt_FreeSbhOrHeap(DAT_00883b38);
    Crt_FreeSbhOrHeap(DAT_00883b3c);
    Crt_FreeSbhOrHeap(DAT_00883b40);
    DAT_00883b38 = 0;
    DAT_00883b3c = 0;
    DAT_00883b40 = 0;
  }
  return 0xffffffff;
}

