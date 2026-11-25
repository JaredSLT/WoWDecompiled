
void WNDREC_StoreRectOverride(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  DAT_00c5a3c0 = *param_1;
  DAT_00c5a3c4 = param_1[1];
  DAT_00c5a3c8 = param_1[2];
  DAT_00c5a3cc = param_1[3];
  return;
}

