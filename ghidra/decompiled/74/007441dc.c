
undefined4 Crt_FpuPass_Exp7f8_440c9(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    thunk_ClassifyLdExp_DAT_00876218_30();
    return in_EAX;
  }
  thunk_ClassifyLdExp_DAT_00876218_30();
  return in_EAX;
}

