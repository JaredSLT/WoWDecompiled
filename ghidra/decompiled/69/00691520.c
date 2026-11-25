
void SMem3_OnceFreeGlobal_c89ed0(void)

{
  if ((DAT_00c89eec & 1) == 0) {
    DAT_00c89eec = DAT_00c89eec | 1;
    if (DAT_00c89ed0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c89ed0,s__G_0084f2d0,0xfffffffe,0);
    }
  }
  return;
}

