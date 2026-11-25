
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall anisotropic_StoreAndCountShifts(uint param_1)

{
  DAT_00c6297c = param_1;
  _DAT_00c62978 = 0;
  while (param_1 = param_1 >> 1, param_1 != 0) {
    _DAT_00c62978 = _DAT_00c62978 + 1;
  }
  return;
}

