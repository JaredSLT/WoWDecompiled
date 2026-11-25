
void IMPACTSOUNDARRAY_scalar_dtor(void)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  if (DAT_00b06228 != 0) {
    do {
      iVar1 = 10;
      do {
        ZeroFourPairsOfLeadingDwords();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00b06228);
  }
  if (DAT_00b0622c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b0622c,s___AUIMPACTSOUNDARRAY___00836268,0xfffffffe,0);
  }
  return;
}

