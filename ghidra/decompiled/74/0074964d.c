
void D3DXPSGP_TailCallSlot0(void)

{
  D3DXPSGP_ApplyDisablePSGP(1);
                    /* WARNING: Could not recover jumptable at 0x0074965a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008764f8)();
  return;
}

