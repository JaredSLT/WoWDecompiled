
uint __fastcall Blp_ShiftedWHTimesIndexBytes(byte param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  param_2 = param_2 >> (param_1 & 0x1f);
  uVar2 = 1;
  if (param_2 != 0) {
    uVar2 = param_2;
  }
  param_3 = param_3 >> (param_1 & 0x1f);
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (((param_4 == 0) || (param_4 == 1)) || (param_4 == 7)) {
    if (uVar2 < 5) {
      uVar2 = 4;
    }
    if (param_3 < 5) {
      param_3 = 4;
    }
  }
  if (param_4 == 9) {
    uVar1 = uVar2 * param_3 >> 2;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    return uVar1 + uVar2 * param_3 * 2;
  }
  uVar3 = MapIndexToByteCount4_8_20_10();
  return (int)uVar3 * uVar2 * (int)((ulonglong)uVar3 >> 0x20) >> 3;
}

