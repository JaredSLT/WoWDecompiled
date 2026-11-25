
undefined4 __fastcall NameChar_LatinHangulOrCjkByMode(int param_1,ushort param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = Code_33c066b8();
  if (cVar1 == '\0') {
    if (param_1 == 1) {
      cVar1 = IsHangulJamoOrSyllable();
      if (cVar1 != '\0') {
        if ((0xabff < param_2) && (param_2 < 0xd7a4)) {
          uVar2 = 0;
          do {
            if (param_2 == *(ushort *)((int)&DAT_0086ca30 + uVar2)) {
              return 1;
            }
            uVar2 = uVar2 + 2;
          } while (uVar2 < 0x125c);
        }
        return 0;
      }
    }
    else if ((3 < param_1) && (param_1 < 6)) {
      cVar1 = Return1_If_Ushort_In_4e00_3400_or_f900();
      if (cVar1 != '\0') {
        if ((((param_2 < 0x4e00) || (0x9fff < param_2)) &&
            ((param_2 < 0x3400 || (0x4dff < param_2)))) &&
           ((param_2 < 0xf900 || (0xfaff < param_2)))) {
          return 0;
        }
        return 1;
      }
    }
    return 0;
  }
  if ((((param_2 < 0x41) || (0x5a < param_2)) && ((param_2 < 0x61 || (0x7a < param_2)))) &&
     (((((param_2 < 0xc0 || (0xdd < param_2)) || (param_2 == 0xd7)) && (param_2 != 0xdf)) &&
      (((param_2 < 0xe0 || (0xff < param_2)) || (param_2 == 0xf7)))))) {
    return 0;
  }
  return 1;
}

