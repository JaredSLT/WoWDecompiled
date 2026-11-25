
void __thiscall CSimpleFontString_StoreShadow108OrClear100(int param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  
  pfVar1 = (float *)(param_1 + 0x108);
  if ((*param_2 != *pfVar1) || (param_2[1] != *(float *)(param_1 + 0x10c))) {
    *pfVar1 = *param_2;
    bVar2 = *pfVar1 == DAT_007ffd74;
    *(float *)(param_1 + 0x10c) = param_2[1];
    if ((bVar2) && (*(float *)(param_1 + 0x10c) == DAT_007ffd74)) {
      CSimpleFrame_ClearFlag100AndStride();
      return;
    }
    FontString_CacheColorPosShadow(param_1 + 0x104,pfVar1);
  }
  return;
}

