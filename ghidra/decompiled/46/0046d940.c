
undefined4 AddOn_InsertFilteredFlag0ForEach(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  lua_tostring_Index2adr();
  uVar3 = 0;
  iVar1 = AddOn_GetCount();
  if (iVar1 != 0) {
    do {
      uVar4 = 0;
      AddOn_GetByIndex(0);
      FilteredFlag_insert(uVar4);
      uVar3 = uVar3 + 1;
      uVar2 = AddOn_GetCount();
    } while (uVar3 < uVar2);
  }
  return 0;
}

