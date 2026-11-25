
byte __fastcall MedianOfThreeBytes(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_1;
  if (param_2 < param_1) {
    bVar1 = param_2;
    param_2 = param_1;
  }
  if ((param_3 < param_2) && (param_2 = param_3, param_3 < bVar1)) {
    return bVar1;
  }
  return param_2;
}

