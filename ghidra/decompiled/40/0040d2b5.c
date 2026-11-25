
UINT Crt_ResolveCodePageSentinel(UINT param_1)

{
  UINT UVar1;
  bool bVar2;
  
  if (param_1 == 0xfffffffe) {
    DAT_00883ae4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040d2cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar1 = GetOEMCP();
    return UVar1;
  }
  if (param_1 == 0xfffffffd) {
    DAT_00883ae4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040d2e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar1 = GetACP();
    return UVar1;
  }
  bVar2 = param_1 == 0xfffffffc;
  if (bVar2) {
    param_1 = DAT_00883b18;
  }
  DAT_00883ae4 = (uint)bVar2;
  return param_1;
}

