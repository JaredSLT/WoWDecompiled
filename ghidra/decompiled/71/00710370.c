
void HTEXTURE_FreeStatic(void)

{
  if (DAT_00cf04b8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf04b8,s__PAUHTEXTURE_____00873298,0xfffffffe,0);
  }
  return;
}

