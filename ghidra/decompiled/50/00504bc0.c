
undefined1 __fastcall DressUpModel_WeaponOffhandPair(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 == 0xd) || (param_1 == 0x15)) {
    if ((param_2 == 0xe) || (param_2 == 0x17)) {
      return 1;
    }
    if ((param_2 == 0xd) || (param_2 == 0x16)) {
      return param_3;
    }
  }
  return 0;
}

