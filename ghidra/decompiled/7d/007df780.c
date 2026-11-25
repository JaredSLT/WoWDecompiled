
uint __fastcall CFF_DecodeIntegerOrZero(byte *param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (uVar1 == 0x1c) {
    if (param_1 + 3 <= param_2) {
      return (int)(short)((ushort)param_1[1] << 8) | (uint)param_1[2];
    }
  }
  else if (uVar1 == 0x1d) {
    if (param_1 + 5 <= param_2) {
      return CONCAT31(CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]),param_1[4]);
    }
  }
  else {
    if (uVar1 < 0xf7) {
      return uVar1 - 0x8b;
    }
    if (uVar1 < 0xfb) {
      if (param_1 + 2 <= param_2) {
        return uVar1 * 0x100 + -0xf694 + (uint)param_1[1];
      }
    }
    else if (param_1 + 2 <= param_2) {
      return (uVar1 * -0x100 + 0xfa94) - (uint)param_1[1];
    }
  }
  return 0;
}

