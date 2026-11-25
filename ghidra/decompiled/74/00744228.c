
undefined4 Crt_FpuPass_Exp7ff_440c9(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    thunk_ClassifyLdExp_DAT_00876218_30();
    return in_EAX;
  }
  thunk_ClassifyLdExp_DAT_00876218_30();
  return in_EAX;
}

