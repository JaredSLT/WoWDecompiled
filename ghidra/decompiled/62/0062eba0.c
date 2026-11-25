
undefined4 __fastcall Item_C_StatsTextAt1b0(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(param_1 + 8),&local_18,0,0,0);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x1b0);
  }
  return 0;
}

