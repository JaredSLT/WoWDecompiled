
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXPSGP_TailCallSlot8(void)

{
  D3DXPSGP_ApplyDisablePSGP(1);
                    /* WARNING: Could not recover jumptable at 0x0074a0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00876518)();
  return;
}

