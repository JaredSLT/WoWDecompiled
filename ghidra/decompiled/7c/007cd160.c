
uint __fastcall FT_DivFixShift16(uint param_1,uint param_2)

{
  uint local_c;
  int local_8;
  
  local_c = param_1;
  if ((int)param_1 < 0) {
    local_c = -param_1;
  }
  param_1 = param_1 ^ param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_2 == 0) {
    local_c = 0x7fffffff;
  }
  else {
    local_8 = (int)local_c >> 0x10;
    local_c = local_c << 0x10;
    if (local_8 == 0) {
      local_c = local_c / param_2;
    }
    else {
      Int64_AddCarry(&local_c);
      local_c = Int64_DivSignedSat();
    }
  }
  if ((int)param_1 < 0) {
    local_c = -local_c;
  }
  return local_c;
}

