
undefined4 __fastcall Item_C_StatsEntryId(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  puVar1 = (undefined4 *)ItemStats_GetOrQuery(*(undefined4 *)(param_1 + 8),&local_18,0,0,0);
  if (puVar1 != (undefined4 *)0x0) {
    return *puVar1;
  }
  return 0;
}

