
void D3DXPSGP_TailCallSlot1(void)

{
  D3DXPSGP_ApplyDisablePSGP(1);
                    /* WARNING: Could not recover jumptable at 0x00749ace. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008764fc)();
  return;
}

