
void GxBlit_AtexitFreeScratch(void)

{
  if (DAT_00c0f458 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0f458,s__E_00854040,0xfffffffe,0);
  }
  return;
}

