
void __fastcall Item_C_RequestCache(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_18 = *puVar1;
  local_14 = puVar1[1];
  iVar2 = ItemStats_GetOrQuery(puVar1[3],&local_18,Item_C_OnCacheReady,param_1,0);
  if (iVar2 != 0) {
    Player_C_ApplyItemRecord();
    return;
  }
  iVar2 = TheTypedLookup(**(undefined4 **)(param_1 + 0x114),(*(undefined4 **)(param_1 + 0x114))[1],
                         0x183);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x1d20) = *(int *)(iVar2 + 0x1d20) + 1;
  }
  return;
}

