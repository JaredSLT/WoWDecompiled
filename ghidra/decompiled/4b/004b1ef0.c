
void SMem3_OnceFreeGlobal_b710fc(void)

{
  if ((DAT_00b6f07c & 1) == 0) {
    DAT_00b6f07c = DAT_00b6f07c | 1;
    if (DAT_00b710fc != 0) {
      SMem3_FreeLockedAlways1(DAT_00b710fc,s__I_00832e00,0xfffffffe,0);
    }
  }
  return;
}

