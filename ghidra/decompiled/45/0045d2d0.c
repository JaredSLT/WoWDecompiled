
void __fastcall IMPACTSOUNDARRAY_FreeElems(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = 10;
      do {
        ZeroFourPairsOfLeadingDwords();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUIMPACTSOUNDARRAY___00836268,0xfffffffe,0);
  }
  return;
}

