
undefined4 __thiscall Player_C_LootRemoved(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  TheByteReader((int)&param_2 + 3);
  iVar1 = TheTypedLookup(*(undefined4 *)(param_1 + 0x1d28),*(undefined4 *)(param_1 + 0x1d2c),0x1fb5)
  ;
  if (iVar1 != 0) {
    puVar2 = &DAT_00c4d4e8 + (uint)param_2._3_1_ * 6;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    thunk_LootFrame_ClearMatchingSlot();
  }
  return 1;
}

