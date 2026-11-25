
void SMem_FreeGlobalB06d5cIfSet(void)

{
  if (DAT_00b06d5c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b06d5c,s__I_00832e00,0xfffffffe,0);
  }
  return;
}

