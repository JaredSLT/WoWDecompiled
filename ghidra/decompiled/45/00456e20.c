
void AISOUNDDESC_FreeGlobal(void)

{
  if (DAT_00b05f38 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b05f38,s___AUAISOUNDDESC___00835af0,0xfffffffe,0);
  }
  return;
}

