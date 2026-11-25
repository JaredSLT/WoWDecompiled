
uint __fastcall ReturnClass_FromBits_1_2_4_8(uint param_1)

{
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) != 0) {
      return 8;
    }
    return (param_1 & 8 | 0x10) >> 2;
  }
  if ((param_1 & 4) != 0) {
    return (-(uint)((param_1 & 2) != 0) & 5) + 2;
  }
  if ((param_1 & 2) != 0) {
    return (-(uint)((param_1 & 8) != 0) & 2) + 3;
  }
  return (param_1 & 0xff) >> 3 & 1;
}

