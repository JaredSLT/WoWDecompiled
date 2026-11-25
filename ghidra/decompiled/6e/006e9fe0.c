
uint __fastcall ReturnBit5_at_param_plus_20(int param_1)

{
  uint in_EAX;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  return *(uint *)(param_1 + 0x20) >> 5 & 1;
}

