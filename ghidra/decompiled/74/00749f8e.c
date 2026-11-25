
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXPSGP_TailCallSlot16(void)

{
  D3DXPSGP_ApplyDisablePSGP(1);
                    /* WARNING: Could not recover jumptable at 0x00749f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00876538)();
  return;
}

