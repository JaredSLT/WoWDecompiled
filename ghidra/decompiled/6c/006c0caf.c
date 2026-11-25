
void __fastcall LightRec_ClearFlag20_SetEnabledLink0(int param_1)

{
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xdf;
  LightRec_SetEnabledAndLink(0);
  return;
}

