
undefined4 Unit_C_RequestEntryName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x28c);
  if (iVar1 != 0) {
    iVar2 = DBCache_CreatureStats_C_GetOrRequest(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&param_1,Unit_C_EntryNameCallback,0,0);
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0xb30) = iVar2;
      GameUI_RefreshCharmUi();
    }
  }
  return 1;
}

