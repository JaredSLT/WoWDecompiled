
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 SSync_StoreLowBitsThenGlobal(uint param_1)

{
  _DAT_00865b40 = (uint)((param_1 & 1) != 0);
  if ((param_1 & 2) != 0) {
    _DAT_00865b40 = _DAT_00865b40 | 2;
  }
  SetGlobal866534_UnderCs_c53ff0(param_1);
  return 1;
}

