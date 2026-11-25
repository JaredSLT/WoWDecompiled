
void __fastcall CharacterModelBase_LoadPending(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    if (*(int *)(param_1 + 0x3e0) == 0 && *(int *)(param_1 + 0x3e4) == 0) {
      if (*(int *)(param_1 + 0x3f0) != 0) {
        CharacterModelBase_CreateIndexedModel(*(int *)(param_1 + 0x3f0));
      }
    }
    else {
      iVar1 = TheTypedLookup(*(int *)(param_1 + 0x3e0),*(int *)(param_1 + 0x3e4),0xce);
      if (iVar1 != 0) {
        CharacterModelBase_ApplyUnitModel(iVar1);
        CSimpleFrame_ShowSetD4();
        return;
      }
    }
  }
  CSimpleFrame_ShowSetD4();
  return;
}

