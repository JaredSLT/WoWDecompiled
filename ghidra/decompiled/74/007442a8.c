
undefined4 Crt_FpuSw3800_Call440c9_RetEax(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    thunk_ClassifyLdExp_DAT_00876218_30();
    return in_EAX;
  }
  thunk_ClassifyLdExp_DAT_00876218_30();
  return in_EAX;
}

