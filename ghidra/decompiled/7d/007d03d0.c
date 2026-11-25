
int __fastcall FT_AllocZeroPairStoreSlot8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FT_Mem_AllocZero(&local_8);
  if (iVar1 == 0) {
    *local_8 = 0;
    local_8[1] = 0;
    param_1[8] = local_8;
    iVar1 = 0;
  }
  return iVar1;
}

