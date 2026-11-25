
void __fastcall FT_AllocZeroStoreSelfAtOut(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FT_Mem_AllocZero(&local_8);
  if (iVar1 == 0) {
    *local_8 = param_1;
    *param_2 = local_8;
  }
  return;
}

