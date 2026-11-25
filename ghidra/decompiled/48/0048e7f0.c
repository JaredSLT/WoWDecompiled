
undefined4 AddOn_InsertFilterFlag0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  iVar1 = AddOn_GetCount();
  if (iVar1 != 0) {
    do {
      uVar4 = 0;
      ClientServices_GetWtfLeafName(0);
      AddOn_GetByIndex();
      FilteredFlag_insert(uVar4);
      uVar3 = uVar3 + 1;
      uVar2 = AddOn_GetCount();
    } while (uVar3 < uVar2);
  }
  return 0;
}

