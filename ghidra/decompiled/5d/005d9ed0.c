
undefined4 __fastcall Item_C_CachePlus5cOrOne(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&uStack_18,0,0,0);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x5c);
  }
  return 1;
}

