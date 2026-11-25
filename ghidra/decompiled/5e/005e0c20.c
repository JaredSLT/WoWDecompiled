
void ITEMSWAP_FreeGlobal(void)

{
  if (DAT_00c4c298 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4c298,s___AUITEMSWAP___008602a8,0xfffffffe,0);
  }
  return;
}

